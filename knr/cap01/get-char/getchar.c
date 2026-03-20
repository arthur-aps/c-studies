#include <stdio.h>

#define BLANK ' '

int main() {
    int c = 0;

    printf("Welcome! To quit, \"Ctrl + D\" is the way.\n");

    while ((c = getchar()) != EOF) {
        if (c == BLANK) {
            putchar(c);
            while ((c = getchar()) == BLANK);
        }
        putchar(c);
    }
    
    printf("--------\nbye bye!\n--------\n");

    return 0;
}