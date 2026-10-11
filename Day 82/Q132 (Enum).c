// Q132: Define an enum for traffic lights and print the action associated with a value.

/*
Sample Test Cases:
Input 1:
0
Output 1:
Stop

Input 2:
1
Output 2:
Wait

Input 3:
2
Output 3:
Go

*/

#include <stdio.h>
#include <string.h>

enum TrafficLight { RED, YELLOW, GREEN };

int main(void) {
    char input[16];
    printf("Enter traffic light (RED, YELLOW, or GREEN): ");
    if (scanf("%15s", input) != 1) {
        printf("Invalid traffic light value.\n");
        return 1;
    }

    enum TrafficLight value;
    if (strcmp(input, "RED") == 0) value = RED;
    else if (strcmp(input, "YELLOW") == 0) value = YELLOW;
    else if (strcmp(input, "GREEN") == 0) value = GREEN;
    else { printf("Invalid traffic light value.\n"); return 1; }
    switch (value) {
        case RED:
            printf("Stop\n");
            break;
        case YELLOW:
            printf("Wait\n");
            break;
        case GREEN:
            printf("Go\n");
            break;
    }
    return 0;
}
