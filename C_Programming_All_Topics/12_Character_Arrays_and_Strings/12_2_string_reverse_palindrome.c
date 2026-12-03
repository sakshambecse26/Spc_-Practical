#include <stdio.h>
#include <ctype.h>

int main(void) {
    char str[256], original[256];

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }

    int len = 0;
    while (str[len] != '\0' && str[len] != '\n') {
        original[len] = str[len];
        len++;
    }
    str[len] = '\0';
    original[len] = '\0';

    // Reverse in-place
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - 1 - i];
        str[len - 1 - i] = temp;
    }

    printf("Reversed string: %s\n", str);

    // Case-insensitive palindrome check
    int isPalindrome = 1;
    for (int i = 0; i < len; i++) {
        if (tolower((unsigned char)original[i]) != tolower((unsigned char)str[i])) {
            isPalindrome = 0;
            break;
        }
    }

    if (isPalindrome) {
        printf("\"%s\" is a Palindrome.\n", original);
    } else {
        printf("\"%s\" is not a Palindrome.\n", original);
    }

    return 0;
}
