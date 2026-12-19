#include <stdio.h>

int main() {
    int a = 10, b = 20, c = 30;

    int *p = &a;
    int *q = &b;
    int *r = &c;

    printf("a = %d\n", *p);
    printf("Manzili: %p\n", (void*)p);

    printf("b = %d\n", *q);
    printf("Manzili: %p\n", (void*)q);

    printf("c = %d\n", *r);
    printf("Manzili: %p\n", (void*)r);

    return 0;
}