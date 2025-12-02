#include <stdio.h>

int main() {
    int intVar = 42;
    char charVar = 'A';
    double doubleVar = 3.14159;
    int *intPtr = &intVar;
    char *charPtr = &charVar;
    double *doublePtr = &doubleVar;
    printf("--- Integer Variable ---\n");
    printf("Variable Name: intVar\n");
    printf("Value (direct): %d\n", intVar);
    printf("Address (direct): %p\n", (void *)&intVar);
    printf("Pointer Name: intPtr\n");
    printf("Value (via pointer): %d\n", *intPtr);
    printf("Address (via pointer): %p\n", (void *)intPtr);
    printf("\n");
    printf("--- Character Variable ---\n");
    printf("Variable Name: charVar\n");
    printf("Value (direct): %c\n", charVar);
    printf("Address (direct): %p\n", (void *)&charVar);
    printf("Pointer Name: charPtr\n");
    printf("Value (via pointer): %c\n", *charPtr);
    printf("Address (via pointer): %p\n", (void *)charPtr);
    printf("\n");
    printf("--- Double Variable ---\n");
    printf("Variable Name: doubleVar\n");
    printf("Value (direct): %f\n", doubleVar);
    printf("Address (direct): %p\n", (void *)&doubleVar);
    printf("Pointer Name: doublePtr\n");
    printf("Value (via pointer): %f\n", *doublePtr);
    printf("Address (via pointer): %p\n", (void *)doublePtr);
    printf("\n");
    return 0;
}
