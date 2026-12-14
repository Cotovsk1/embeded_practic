
#include <stdio.h>

#define MAX_LEN 256

void trim_newline(char *str) {
    size_t i = 0;
    while (str[i] != '\0') {
        if (str[i] == '\n' || str[i] == '\r') {
            str[i] = '\0';
            break;
        }
        i++;
    }
}

int strings_equal(const char *s1, const char *s2) {
    size_t i = 0;
    while (s1[i] != '\0' && s2[i] != '\0') {
        if (s1[i] != s2[i]) {
            return 0;
        }
        i++;
    }
    return (s1[i] == '\0' && s2[i] == '\0');
}

int main(void) {
    char str1[MAX_LEN];
    char str2[MAX_LEN];

    printf("Enter first string: ");
    if (fgets(str1, MAX_LEN, stdin) == NULL) {
        fprintf(stderr, "Error reading first string.\n");
        return 1;
    }

    printf("Enter second string: ");
    if (fgets(str2, MAX_LEN, stdin) == NULL) {
        fprintf(stderr, "Error reading second string.\n");
        return 1;
    }

    trim_newline(str1);
    trim_newline(str2);

    if (strings_equal(str1, str2)) {
        printf("Result: Strings are identical.\n");
    } else {
        printf("Result: Strings are different.\n");
    }

    return 0;
}
