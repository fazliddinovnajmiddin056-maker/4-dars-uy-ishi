#include <stdio.h>

int main() {
    int son = 15;
    int *p = &son;

    *p = 75;

    printf("Yangi qiymat: %d", *p);

    return 0;
}