#include <stdio.h>

int main(void) {
    int i1, i2;
    char ch;

    

    for (i1 = 0; i1 <= 255; i1++) {
        ch = i1;
        i2 = ch;

        printf("%4d  %3c  %3c  %3d  %3d\n",
               i1, ch, ch, ch, i2);
    }

    return 0;
}
