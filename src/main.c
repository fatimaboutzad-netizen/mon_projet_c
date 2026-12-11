/**
 * @file main.c
 * @brief Programme principal demontrant l'utilisation des fonctions
 */

#include <stdio.h>
#include "operations.h"

int addition(int a, int b) {
    return a + b;
}

int soustraction(int a, int b) {
    return a - b;
}

int multiplication(int a, int b) {
    return a * b;
}

float division(int a, int b) {
    if (b == 0) {
        return 0;
    }
    return (float)a / b;
}

int main(void) {
    int a = 10, b = 5;

    printf("Addition : %d + %d = %d\n", a, b, addition(a, b));
    printf("Soustraction : %d - %d = %d\n", a, b, soustraction(a, b));
    printf("Multiplication : %d * %d = %d\n", a, b, multiplication(a, b));
    printf("Division : %d / %d = %.2f\n", a, b, division(a, b));

    return 0;
}