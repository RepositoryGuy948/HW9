#include <stdio.h>

int main() {
    int numbers[5] = {10, 20, 30, 40, 50};
    int *ptr = numbers;
    printf("Array elements printed using pointer arithmetic:\n");
    for (int i = 0; i < 5; i++) {
        printf("Element %d: %d (Address: %p)\n", i, *(ptr + i), (void*)(ptr + i));
    }
    return 0;
}
