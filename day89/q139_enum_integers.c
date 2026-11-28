#include <stdio.h>

enum Example { A = 5, B = 20, C = 100 };

int main() {
    int x = A;
    int y = B;
    int z = C;

    printf("A = %d\n", x);
    printf("B = %d\n", y);
    printf("C = %d\n", z);

    return 0;
}
