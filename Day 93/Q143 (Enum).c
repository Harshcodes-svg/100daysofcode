// Q143: Read student records and print the student with the highest marks.

/*
Sample Test Cases:
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)

Explanation 1:
Program compares marks of all students and prints the one with the highest.

*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main(void) {
    int count;
    printf("Enter the number of students (1-100): ");
    if (scanf("%d students:", &count) != 1 || count < 1 || count > 100) {
        printf("Invalid student count.\n");
        return 1;
    }

    struct Student students[100];
    for (int i = 0; i < count; i++) {
        printf("Enter name, roll number, and marks for student %d: ", i + 1);
        if (scanf(" %49s %d %f%*[, ]", students[i].name, &students[i].roll_no, &students[i].marks) != 3) {
            printf("Invalid student data.\n");
            return 1;
        }
    }

    int topIndex = 0;
    for (int i = 1; i < count; i++) {
        if (students[i].marks > students[topIndex].marks) {
            topIndex = i;
        }
    }

    printf("Topper: %s (Marks: %.0f)\n", students[topIndex].name, students[topIndex].marks);
    return 0;
}
