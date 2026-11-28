#include <stdio.h>

int main() {
    FILE *fp;
    int num, count = 0;
    int sum = 0;

    fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("File numbers.txt not found!\n");
        return 1;
    }

    while (fscanf(fp, "%d", &num) == 1) {
        sum = sum + num;
        count++;
    }

    fclose(fp);

    if (count > 0) {
        float avg = (float)sum / count;
        printf("Sum: %d\n", sum);
        printf("Average: %.2f\n", avg);
    } else {
        printf("No numbers found in file.\n");
    }

    return 0;
}
