#include <stdio.h>

#define IN 1
#define OUT 0
#define MAX_RANGE 6
#define MAX_LENGTH 12

void checkRange(int len, int ranges[]) {
    if (len < (MAX_LENGTH / 6))
        ++ranges[0];
    else if (len < (MAX_LENGTH / 6 * 2))
        ++ranges[1];
    else if (len < (MAX_LENGTH / 6 * 3))
        ++ranges[2];
    else if (len < (MAX_LENGTH / 6 * 4))
        ++ranges[3];
    else if (len < MAX_LENGTH)
        ++ranges[4];
    else
        ++ranges[5];
}

// Cria um histograma dos comprimentos das strings do input, com barras horizontais.
int main() {
    int c, state, currentLength;

    c = currentLength = 0;

    int ranges[MAX_RANGE] = {0};

    state = OUT;

    while ((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            if (state == IN) {
                state = OUT;
                checkRange(currentLength, ranges);
                currentLength = 0;
            }
        }

        else {
            if (state == OUT)
                state = IN;
            ++currentLength;
        }
    }

    putchar('\n');

    for (int i = 0; i < MAX_RANGE; ++i) {
        int step = MAX_LENGTH / MAX_RANGE;
        int low = i * step + 1;
        int high = (i == MAX_RANGE - 1) ? 999 : (i + 1) * step;

        if (i == MAX_RANGE - 1)
            printf("%6d+: ", low);
        else
            printf("%3d-%d: ", low, high);

        for (int j = 0; j < ranges[i]; ++j) {
            putchar('-');
        }
        printf("%d\n", ranges[i]);
    }

    return 0;
}