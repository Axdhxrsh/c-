#include <stdio.h>

int main(void) {
    int a, b;

    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2) {
        return 1;
    }

    printf("\n%d\n", a);
    printf("%d\n", b);

    return 0;
}
