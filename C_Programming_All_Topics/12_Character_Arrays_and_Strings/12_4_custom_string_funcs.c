#include <stdio.h>

void myStrcpy(char *dest, const char *src) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}

void myStrcat(char *dest, const char *src) {
    int i = 0, j = 0;
    while (dest[i] != '\0') {
        i++;
    }
    while (src[j] != '\0') {
        dest[i++] = src[j++];
    }
    dest[i] = '\0';
}

int myStrcmp(const char *s1, const char *s2) {
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            return (unsigned char)s1[i] - (unsigned char)s2[i];
        }
        i++;
    }
    return (unsigned char)s1[i] - (unsigned char)s2[i];
}

int main(void) {
    char s1[100], s2[100], copy[100], combined[200];

    printf("Enter first word: ");
    scanf("%99s", s1);

    printf("Enter second word: ");
    scanf("%99s", s2);

    myStrcpy(copy, s1);
    printf("myStrcpy (copy of s1): %s\n", copy);

    myStrcpy(combined, s1);
    myStrcat(combined, s2);
    printf("myStrcat (s1 + s2)   : %s\n", combined);

    int cmp = myStrcmp(s1, s2);
    if (cmp == 0) {
        printf("myStrcmp: Strings are equal.\n");
    } else if (cmp < 0) {
        printf("myStrcmp: \"%s\" comes before \"%s\".\n", s1, s2);
    } else {
        printf("myStrcmp: \"%s\" comes after \"%s\".\n", s1, s2);
    }

    return 0;
}
