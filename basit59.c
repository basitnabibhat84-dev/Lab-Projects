#include <stdio.h>
#include <string.h>

int main() {
    char str[50];
    char *p;

    printf("Enter a string: ");
    gets(str);      

    p = str + strlen(str) - 1; 

    printf("Reverse: ");
    while (p >= str) {
        printf("%c", *p);
        p--;        
    }

    return 0;
}