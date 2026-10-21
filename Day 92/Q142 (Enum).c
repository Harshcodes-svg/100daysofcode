// Q142: Store details of five students in an array of structures and print them all.

/*
Sample Test Cases:
Input 1:
Details of 5 students (Name, Roll, Marks)
Output 1:
Tabular list of all 5 students with their details

Explanation 1:
The array of structures stores multiple student records and displays them in a table.

*/

#include <stdio.h>

#define STUDENT_COUNT 5

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main(void) {
    struct Student students[STUDENT_COUNT];

    for (int i = 0; i < STUDENT_COUNT; i++) {
        printf("Enter name, roll number, and marks for student %d: ", i + 1);
        if (scanf("%49s %d %f", students[i].name, &students[i].roll_no, &students[i].marks) != 3) {
            printf("Invalid student data.\n");
            return 1;
        }
    }

    printf("%-20s %-12s %-10s\n", "Name", "Roll", "Marks");
    for (int i = 0; i < STUDENT_COUNT; i++) {
        printf("%-20s %-12d %-10.2f\n", students[i].name,
               students[i].roll_no, students[i].marks);
    }
    return 0;
}
