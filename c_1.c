#include <stdio.h>

int main() {
    char ch;
    printf("Enter any character: ");
    scanf("%c", &ch);
    if (ch >= 'A' && ch <= 'Z') {
        printf("It is a CAPITAL letter.\n");
    }
    else if (ch >= 'a' && ch <= 'z') {
        printf("It is a SMALL letter.\n");
    }
    else if (ch >= '0' && ch <= '9') {
        printf("It is a DIGIT.\n");
    }
    else {
        printf("It is a SPECIAL SYMBOL.\n");
    }

    return 0;
}
