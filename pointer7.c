#include <stdio.h>
void copy(char *dest, char *src) {
    while ((*dest++ = *src++) != '\0') {
    }
}
int main() {
    char source_string[] = "Copying strings with pointer";
    char destination_string[50]; 
    printf("Original source: %s\n", source_string);
    printf("Original destination (empty): %s\n\n", destination_string);
    copy(destination_string, source_string);
    printf("After copy:\n");
    printf("Source:      %s\n", source_string);
    printf("Destination: %s\n", destination_string);
    return 0;
}
