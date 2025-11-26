#include <stdio.h>

struct Student {
    int roll;
    int marks;
};

int main() {
    struct Student s[3];   
    int i;

    
    for (i = 0; i < 3; i++) {
        printf("Enter roll and marks of student %d: ", i + 1);
        scanf("%d %d", &s[i].roll, &s[i].marks);
    }

    
    printf("\n--- Student Data ---\n");
    for (i = 0; i < 3; i++) {
        printf("Roll: %d  Marks: %d\n", s[i].roll, s[i].marks);
    }

    return 0;
}