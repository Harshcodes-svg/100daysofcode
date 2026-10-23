// Q144: Write a function that accepts a structure as a parameter and prints its members.

/*
Sample Test Cases:
Input 1:
Student: Neha 104 92
Output 1:
Name: Neha | Roll: 104 | Marks: 92

Explanation 1:
The structure is passed by value to a function that prints its data.

*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

void printStudent(struct Student student) {
    printf("Name: %s | Roll: %d | Marks: %.0f\n",
           student.name, student.roll_no, student.marks);
}

int main(void) {
    struct Student student;
    printf("Enter Student: name roll marks: ");
    if (scanf("Student: %49s %d %f", student.name, &student.roll_no, &student.marks) != 3) {
        printf("Invalid student data.\n");
        return 1;
    }

    printStudent(student);
    return 0;
}
