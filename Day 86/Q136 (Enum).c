// Q136: Use an enum for menu choices and perform the selected arithmetic operation with switch.

/*
Sample Test Cases:
Input 1:
ADD 10 20
Output 1:
30

Explanation 1:
The enum ADD triggers addition of 10 and 20.

*/

#include <stdio.h>
#include <string.h>

enum MenuChoice { ADD, SUBTRACT, MULTIPLY };

int main(void) {
    char operation[16];
    int first, second;
    printf("Enter operation and two integers: ");
    if (scanf("%15s %d %d", operation, &first, &second) != 3) {
        printf("Invalid input or menu choice.\n");
        return 1;
    }

    enum MenuChoice choice;
    if (strcmp(operation, "ADD") == 0) choice = ADD;
    else if (strcmp(operation, "SUBTRACT") == 0) choice = SUBTRACT;
    else if (strcmp(operation, "MULTIPLY") == 0) choice = MULTIPLY;
    else { printf("Invalid menu choice.\n"); return 1; }
    switch (choice) {
        case ADD:
            printf("%d\n", first + second);
            break;
        case SUBTRACT:
            printf("%d\n", first - second);
            break;
        case MULTIPLY:
            printf("%d\n", first * second);
            break;
    }
    return 0;
}
