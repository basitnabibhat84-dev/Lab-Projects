#include <stdio.h>

struct Student {
    char name[50];
    int roll;
};

int main() {
    struct Student s;

    printf("Enter student name: ");
    scanf("%s", s.name);  

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("\n--- Student Details ---\n");
    printf("Name: %s\n", s.name);
    printf("Roll Number: %d\n", s.roll);
