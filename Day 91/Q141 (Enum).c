// Q141: Define a Student structure, then read and print one student's data.

/*
Sample Test Cases:
Input 1:
Name: Asha
Roll: 101
Marks: 90
Output 1:
Name: Asha | Roll: 101 | Marks: 90

Explanation 1:
The program stores and displays one student's details using structure members.

*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main(void) {
    struct Student student;
    printf("Enter student name, roll number, and marks: ");
    if (scanf("Name: %49s Roll: %d Marks: %f", student.name, &student.roll_no, &student.marks) != 3) {
        printf("Invalid student data.\n");
        return 1;
    }

    printf("Name: %s | Roll: %d | Marks: %.0f\n",
           student.name, student.roll_no, student.marks);
    return 0;
}
