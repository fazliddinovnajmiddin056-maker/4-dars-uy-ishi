#include <stdio.h>

int main() {
    int son = 100;
    int *p = &son;

    printf("Son manzili: %p\n", (void*)p);
    printf("Pointer ichidagi manzil: %p\n", (void*)p);
    printf("Pointer oz manzili: %p", (void*)&p);

    return 0;
}