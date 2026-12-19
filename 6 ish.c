#include <stdio.h>

int main() {
    int a = 10, b = 20;

    int *p = &a;
    int *q = &b;

    int x = *p;
    *p = *q;
    *q = x;

    printf("a = %d\n", *p);
    printf("b = %d", *q);

    return 0;
}