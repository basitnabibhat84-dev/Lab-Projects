#include <stdio.h>

void display(int roll, int marks) {
    printf("Roll No %d\n", roll);
    printf("Marks %d\n", marks);
}

int main() {
    int roll, marks;

    printf("Enter roll number");
    scanf("%d", &roll);

    printf("Enter marks: ");
    scanf("%d", &marks);

    display(roll, marks);

    return 0;
}