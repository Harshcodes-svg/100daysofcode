// Q134: Define an enum for SUCCESS, FAILURE, and TIMEOUT and print a message for the selected result.

/*
Sample Test Cases:
Input 1:
0
Output 1:
Operation completed successfully.

Input 2:
1
Output 2:
Operation failed.

Input 3:
2
Output 3:
Operation timed out.

*/

#include <stdio.h>

enum Result { SUCCESS, FAILURE, TIMEOUT };

int main(void) {
    int value;
    printf("Enter result value (0=SUCCESS, 1=FAILURE, 2=TIMEOUT): ");
    if (scanf("%d", &value) != 1 || value < SUCCESS || value > TIMEOUT) {
        printf("Invalid result value.\n");
        return 1;
    }

    switch ((enum Result)value) {
        case SUCCESS:
            printf("Operation completed successfully.\n");
            break;
        case FAILURE:
            printf("Operation failed.\n");
            break;
        case TIMEOUT:
            printf("Operation timed out.\n");
            break;
    }
    return 0;
}
