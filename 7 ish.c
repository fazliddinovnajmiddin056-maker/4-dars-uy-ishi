#include <stdio.h>

int main() {
    int a[5] = {10, 20, 30, 40, 50};
    int *p = a;

    for (int i = 0; i < 5; i++) {
        printf("%d ", *(p + i));
    }

    printf("\nBirinchi element manzili: %p", (void*)p);
    printf("\nArray manzili: %p", (void*)p);

    return 0;
}