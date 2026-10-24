// Q145: Return a structure containing the top student's details from a function.

/*
Sample Test Cases:
Input 1:
3 students: Riya 101 89, Karan 102 96, Meena 103 92
Output 1:
Top Student: Karan | Roll: 102 | Marks: 96

Explanation 1:
The function returns the structure containing the highest scoring student's details.

*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

struct Student findTopStudent(const struct Student students[], int count) {
    int topIndex = 0;
    for (int i = 1; i < count; i++) {
        if (students[i].marks > students[topIndex].marks) {
            topIndex = i;
        }
    }
    return students[topIndex];
}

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

    struct Student topStudent = findTopStudent(students, count);
    printf("Top Student: %s | Roll: %d | Marks: %.0f\n",
           topStudent.name, topStudent.roll_no, topStudent.marks);
    return 0;
}
