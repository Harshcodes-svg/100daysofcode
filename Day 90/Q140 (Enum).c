// Q140: Define a structure with an enum Gender member and print the person's gender.

/*
Sample Test Cases:
Input 1:
Gender=MALE
Output 1:
Male

Explanation 1:
The enum inside the struct allows representing gender as a named constant.

*/

#include <stdio.h>
#include <string.h>

enum Gender { MALE, FEMALE, OTHER };

struct Person {
    enum Gender gender;
};

int main(void) {
    struct Person person;
    char input[32];
    printf("Enter gender as Gender=MALE, Gender=FEMALE, or Gender=OTHER: ");
    if (scanf("%31s", input) != 1 || strncmp(input, "Gender=", 7) != 0) {
        printf("Invalid gender.\n");
        return 1;
    }
    const char *value = input + 7;
    if (strcmp(value, "MALE") == 0) person.gender = MALE;
    else if (strcmp(value, "FEMALE") == 0) person.gender = FEMALE;
    else if (strcmp(value, "OTHER") == 0) person.gender = OTHER;
    else { printf("Invalid gender.\n"); return 1; }
    const char *genderNames[] = { "Male", "Female", "Other" };
    printf("%s\n", genderNames[person.gender]);
    return 0;
}
