#include <stdio.h>

#define TAB '\t'
#define BACKSPACE '\b'
#define BACKSLASH '\\'

int main() {
    int c = 0;

    while ((c = getchar()) != EOF) {
        switch(c) {
            case TAB:
                putchar(BACKSLASH);
                putchar('t');
                break;
            case BACKSPACE:
                putchar(BACKSLASH);
                putchar('b');
                break;
            case BACKSLASH:
                putchar(BACKSLASH);
                putchar(BACKSLASH);
                break;
            default:
                putchar(c);
        }
    }

    return 0;
}