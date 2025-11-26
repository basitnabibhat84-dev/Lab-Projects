#include <stdio.h>

int main() {
    char str[50];
    char *p = str;

    printf("Enter a string: ");
    gets(str);    

    printf("You entered: ");
    while (*p != '\0') {
        printf("%c", *p);
        p++;          
    }

    return 0;
}