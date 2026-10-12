// Q133: Create an enum for months and print the number of days in the selected month.

/*
Sample Test Cases:
Input 1:
2
Output 1:
February has 28 days.

Input 2:
4
Output 2:
April has 30 days.

*/

#include <stdio.h>

enum Month {
    JANUARY = 1, FEBRUARY, MARCH, APRIL, MAY, JUNE,
    JULY, AUGUST, SEPTEMBER, OCTOBER, NOVEMBER, DECEMBER
};

int main(void) {
    int value;
    const char *monthNames[] = {
        "January", "February", "March", "April", "May", "June",
        "July", "August", "September", "October", "November", "December"
    };
    const int daysInMonth[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };

    printf("Enter month number (1-12): ");
    if (scanf("%d", &value) != 1 || value < JANUARY || value > DECEMBER) {
        printf("Invalid month number.\n");
        return 1;
    }

    enum Month month = (enum Month)value;
    printf("%s has %d days.\n", monthNames[month - JANUARY], daysInMonth[month - JANUARY]);
    return 0;
}
