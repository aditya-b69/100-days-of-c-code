#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int arr[n];

    int actual_sum = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        actual_sum = actual_sum + arr[i];
    }

    int expected_sum = n * (n + 1) / 2;
    printf("%d\n", expected_sum - actual_sum);

    return 0;
}
