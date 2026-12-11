
#include <stdio.h>
#include <ctype.h>

int isInt(const char *str)
{
    if (*str == '+' || *str == '-')
        str++;

    if (*str == '\0')
        return 0;

    while (*str != '\0')
    {
        if (!isdigit((unsigned char)*str))
            return 0;

        str++;
    }

    return 1;
}

int main(int argc, char *argv[])
{
    if (argc < 2)
    {
        printf("Usage: %s number\n", argv[0]);
        return 1;
    }

    if (isInt(argv[1]))
        printf("1\n");
    else
        printf("0\n");

    return 0;
}
