#include <stdio.h>
void reverse_array_in_place(int *arr_ptr, int size) {
    int *left = arr_ptr;
    int *right = arr_ptr + size - 1;
    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}
void print_array(int *arr_ptr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", *(arr_ptr + i));    }
    printf("\n");
}
int main() {
    int numbers[] = {1, 2, 3, 4, 5, 6, 7};
	int size = sizeof(numbers) / sizeof(numbers[0]);
    	printf("Original array: ");
    print_array(numbers, size);
    reverse_array_in_place(numbers, size);
    printf("Reversed array: ");
    print_array(numbers, size);
    return 0;
}
