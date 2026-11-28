#include <stdio.h>

int main() {
    int n, k;
    scanf("%d", &n);
    int arr[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    scanf("%d", &k);

    int max_sum = -1000000;

    for (int i = 0; i <= n - k; i++) {
        int current_sum = 0;
        for (int j = i; j < i + k; j++) {
            current_sum = current_sum + arr[j];
        }
        if (current_sum > max_sum) {
            max_sum = current_sum;
        }
    }

    printf("%d\n", max_sum);
    return 0;
}
