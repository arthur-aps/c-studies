#include <stdio.h>

#define BLANK ' '
#define TAB '\t'
#define NEWLINE '\n'

// counts blanks, tabs and newlines on a file

int main() {
    int c, blanks, tabs, newlines;

    blanks = tabs = newlines = 0;

    printf("Para sair, pressione \"Ctrl + D\".\n");

    while ((c = getchar()) != EOF) {
        if (c == BLANK)
            ++blanks;
        if (c == TAB)
            ++tabs;
        if (c == NEWLINE)
            ++newlines;
    }
        
    printf("\nBlanks: %d, Tabs: %d, Newlines: %d\n", blanks, tabs, newlines);

    return 0;
}