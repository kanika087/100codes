#include<stdio.h>

struct Student {
    char name[50];
    int roll_no;
    int marks;
};

struct Student findTopStudent(struct Student students[], int n) {
    int i, topIdx = 0;
    for (i = 1; i < n; i++) {
        if (students[i].marks > students[topIdx].marks) {
            topIdx = i;
        }
    }
    return students[topIdx];
}

int main() {
    struct Student students[100], top;
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter name, roll number, marks for student %d: ", i + 1);
        scanf("%s %d %d", students[i].name, &students[i].roll_no, &students[i].marks);
    }

    top = findTopStudent(students, n);
    printf("Top Student: %s | Roll: %d | Marks: %d\n", top.name, top.roll_no, top.marks);

    return 0;
}