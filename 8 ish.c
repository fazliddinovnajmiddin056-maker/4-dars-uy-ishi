#include <stdio.h>

int main() {
    int a[5] = {10, 20, 30, 40, 50};
    int *p = a;

    printf("Birinchi: %d\n", *p);
    printf("Uchinchi: %d\n", *(p + 2));
    printf("Beshinchi: %d", *(p + 4));

    return 0;
}