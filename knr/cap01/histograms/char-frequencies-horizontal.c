#include <stdio.h>

int main() {
    int c, i, j;
    int charCounts[128] = {0};

    while ((c = getchar()) != EOF) {
        if (c >= 0 && c < 128)
            ++charCounts[c];
    }

    putchar('\n');

    for (i = 0; i < 128; ++i) {
        if (charCounts[i] > 0) {
            if (i == ' ')
                printf("SPC: ");
            else if (i == '\n')
                printf("NL:  ");
            else if (i == '\t')
                printf("TAB: ");
            else
                printf("%3c: ", i);
            for (j = 0; j < charCounts[i]; ++j)
                putchar('-');
            putchar('\n');
        }
    }

    return 0;
}