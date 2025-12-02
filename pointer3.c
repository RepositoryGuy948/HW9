#include <stdio.h>
int main() {
    int num1, num2;
    int sum;
    int *ptr1, *ptr2;
    ptr1 = &num1;
    ptr2 = &num2;
    printf("Enter the first number: ");
    scanf("%d", &num1);
    printf("Enter the second number: ");
    scanf("%d", &num2);
    sum = *ptr1 + *ptr2;
    printf("\nCalculation Results:\n");
    printf("First number entered: %d\n", *ptr1);
    printf("Second number entered: %d\n", *ptr2);
    printf("The sum of the two numbers is: %d\n", sum);
    return 0;
}
