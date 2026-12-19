#include <stdio.h>

int main() {
    int son = 25;
    int *p = &son;

    printf("Qiymati: %d\n", *p);
    printf("Manzili: %p", (void*)p);

    return 0;
}