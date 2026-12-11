
#include <stdio.h>

#define UINT unsigned int

UINT strlen1(const char str[]);
void strcpy1(char dest[], const char src[]);

UINT strlen1(const char str[])
{
    UINT length = 0;

    while (str[length] != '\0')
    {
        length++;
    }

    return length;
}

void strcpy1(char dest[], const char src[])
{
    UINT i = 0;

    while (src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }

    dest[i] = '\0';
}

int main(int argc, char *argv[])
{
    char dest[256];

    if (argc != 2)
    {
        printf("Usage: %s <string>\n", argv[0]);
        return 1;
    }

    if (strlen1(argv[1]) >= sizeof(dest))
    {
        printf("Error: string is too long.\n");
        return 1;
    }

    printf("Original string: %s\n", argv[1]);
    printf("String length: %u\n", strlen1(argv[1]));

    strcpy1(dest, argv[1]);

    printf("Copied string: %s\n", dest);

    return 0;
}
