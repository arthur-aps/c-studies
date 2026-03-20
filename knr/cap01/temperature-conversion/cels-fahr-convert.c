#include <stdio.h>

int main() {
    int celsius;

    printf("--- Celsius to Fahrenheit Conversion Table ---\n");

    for(celsius = 0; celsius <= 150; celsius += 10) {
        printf("%3d %6.0f\n", celsius, (celsius * 9.0 / 5.0 + 32.0));
    }

    return 0;
}