// Q146: Create an Employee structure with a nested Date structure for the joining date and print the details.

/*
Sample Test Cases:
Input 1:
Employee: Raj | ID: 11 | Joining Date: 12 05 2020
Output 1:
Name: Raj | ID: 11 | Joining Date: 12/05/2020

Explanation 1:
Nested structure Date is used inside Employee structure to represent joining date.

*/

#include <stdio.h>

struct Date {
    int day;
    int month;
    int year;
};

struct Employee {
    char name[50];
    int id;
    struct Date joiningDate;
};

int main(void) {
    struct Employee employee;

    printf("Enter employee details (Employee: name | ID: id | Joining Date: dd mm yyyy): ");
    if (scanf("Employee: %49s | ID: %d | Joining Date: %d %d %d",
              employee.name, &employee.id,
              &employee.joiningDate.day,
              &employee.joiningDate.month,
              &employee.joiningDate.year) != 5) {
        printf("Invalid employee details.\n");
        return 1;
    }

    printf("Name: %s | ID: %d | Joining Date: %02d/%02d/%04d\n",
           employee.name, employee.id,
           employee.joiningDate.day,
           employee.joiningDate.month,
           employee.joiningDate.year);
    return 0;
}
