#include <stdio.h>

int main() {
    int a[5] = {10, 20, 30, 40, 50};
    int *p = a;

    for (int i = 0; i < 5; i++) {
        printf("Qiymati: %d\n", *(p + i));
        printf("Manzili: %p\n", (void*)(p + i));
        printf("----------------\n");
    }

    printf("Array manzili: %p\n", (void*)p);
    printf("Pointer manzili: %p", (void*)&p);

    return 0;
}