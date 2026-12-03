#include <stdio.h>

int main(void) {
    char str[256];

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }

    int len = 0;
    while (str[len] != '\0' && str[len] != '\n') {
        len++;
    }

    printf("Length of string = %d\n", len);
    return 0;
}
