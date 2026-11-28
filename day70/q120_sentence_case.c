#include <stdio.h>

int main() {
    char str[1000];
    scanf(" %[^\n]", str);

    int capitalize_next = 1;

    for (int i = 0; str[i] != '\0'; i++) {
        if (capitalize_next && str[i] >= 'a' && str[i] <= 'z') {
            str[i] = str[i] - 32;
            capitalize_next = 0;
        } else if (!capitalize_next && str[i] >= 'A' && str[i] <= 'Z') {
            str[i] = str[i] + 32;
        } else if (str[i] >= 'A' && str[i] <= 'Z') {
            capitalize_next = 0;
        }

        if (str[i] == '.' || str[i] == '!' || str[i] == '?') {
            capitalize_next = 1;
        }
    }

    printf("%s\n", str);
    return 0;
}
