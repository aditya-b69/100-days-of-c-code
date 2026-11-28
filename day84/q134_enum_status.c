#include <stdio.h>

enum Status { SUCCESS, FAILURE, TIMEOUT };

int main() {
    int code;
    printf("Enter status code (0: SUCCESS, 1: FAILURE, 2: TIMEOUT): ");
    scanf("%d", &code);

    enum Status s = code;

    switch (s) {
        case SUCCESS:
            printf("Operation completed successfully.\n");
            break;
        case FAILURE:
            printf("Operation failed.\n");
            break;
        case TIMEOUT:
            printf("Operation timed out.\n");
            break;
        default:
            printf("Unknown status.\n");
    }

    return 0;
}
