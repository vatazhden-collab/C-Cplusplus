#include <stdio.h>

int main() {
    int n;
    long factorial = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        factorial = factorial * i;
    }

    fprintf(stdout, "%d! = %ld\n", n, factorial);

    return 0;
}