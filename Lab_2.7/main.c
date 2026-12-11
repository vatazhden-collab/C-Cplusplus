#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static char *memory = NULL;
static size_t memSize = 0;

void addStr(const char *str)
{
    size_t len = strlen(str);
    char *temp = realloc(memory, memSize + len + 2);

    if (temp == NULL) {
        printf("Memory allocation error!\n");
        return;
    }

    memory = temp;
    memcpy(memory + memSize, str, len);
    memSize += len;
    memory[memSize++] = '\n';
    memory[memSize] = '\0';
}

void priMem()
{
    if (memory != NULL)
        printf("%s", memory);
}

void freeMem()
{
    free(memory);
    memory = NULL;
    memSize = 0;
}

int main(int argc, char *argv[])
{
    char buf[1024];

    if (argc > 1) {
        if (strcmp(argv[1], "-?") == 0) {
            printf("Usage: main.exe [-? | -v]\n");
            printf("-? - Help\n");
            printf("-v - Version\n");
        }
        else if (strcmp(argv[1], "-v") == 0) {
            printf("Lab 2.7 - Dynamic Memory, Version 1.0\n");
        }
        else {
            printf("Unknown option!\n");
        }
        return 0;
    }

    while (fgets(buf, sizeof(buf), stdin)) {
        buf[strcspn(buf, "\n")] = '\0';
        addStr(buf);
    }

    priMem();
    freeMem();

    return 0;
}
