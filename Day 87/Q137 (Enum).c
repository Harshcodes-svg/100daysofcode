// Q137: Create an enum for user roles and display a message based on the selected role.

/*
Sample Test Cases:
Input 1:
GUEST
Output 1:
Welcome Guest!

Explanation 1:
Enum value determines which message is displayed.

*/

#include <stdio.h>
#include <string.h>

enum UserRole { ADMIN, USER, GUEST };

int main(void) {
    char input[16];
    printf("Enter role (ADMIN, USER, or GUEST): ");
    if (scanf("%15s", input) != 1) {
        printf("Invalid user role.\n");
        return 1;
    }

    enum UserRole role;
    if (strcmp(input, "ADMIN") == 0) role = ADMIN;
    else if (strcmp(input, "USER") == 0) role = USER;
    else if (strcmp(input, "GUEST") == 0) role = GUEST;
    else { printf("Invalid user role.\n"); return 1; }
    switch (role) {
        case ADMIN:
            printf("Welcome Admin!\n");
            break;
        case USER:
            printf("Welcome User!\n");
            break;
        case GUEST:
            printf("Welcome Guest!\n");
            break;
    }
    return 0;
}
