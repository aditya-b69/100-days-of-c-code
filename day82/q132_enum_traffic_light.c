#include <stdio.h>

enum TrafficLight { RED, YELLOW, GREEN };

int main() {
    int choice;
    printf("Enter signal (0 for RED, 1 for YELLOW, 2 for GREEN): ");
    scanf("%d", &choice);

    enum TrafficLight signal = choice;

    if (signal == RED) {
        printf("Stop\n");
    } else if (signal == YELLOW) {
        printf("Wait\n");
    } else if (signal == GREEN) {
        printf("Go\n");
    } else {
        printf("Invalid signal\n");
    }

    return 0;
}
