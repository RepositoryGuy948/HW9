#include <stdio.h>
int length(char *s) {
    char *ptr = s;
    while (*ptr != '\0') {
        ptr++;
    }
    return (int)(ptr - s);
}
int main() {
    char str1[] = "Hello, World!";
    char str2[] = "Pointers are fun.";
    char str3[] = "";
    int len1 = length(str1);
    int len2 = length(str2);
    int len3 = length(str3);
    printf("String 1: \"%s\"\n", str1);
    printf("Length 1: %d\n\n", len1);
    printf("String 2: \"%s\"\n", str2);
    printf("Length 2: %d\n\n", len2);
    printf("String 3: \"%s\"\n", str3);
    printf("Length 3: %d\n\n", len3);
    return 0;
}
