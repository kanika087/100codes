#include<stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

int main() {
    struct Student students[100];
    int n, i, topperIdx = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter name, roll number, marks for student %d: ", i + 1);
        scanf("%s %d %d", students[i].name, &students[i].roll_no, &students[i].marks);
    }

    for (i = 1; i < n; i++) {
        if (students[i].marks > students[topperIdx].marks) {
            topperIdx = i;
        }
    }

    printf("Topper: %s (Marks: %d)\n", students[topperIdx].name, students[topperIdx].marks);

    return 0;
}