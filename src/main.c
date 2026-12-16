
#include <stdio.h>
#include "operations.h"

int main(void) {

    int a=65, b=34;

    printf("Donner deux nombres: ");
    scanf("%d %d", &a, &b);

    printf("Addition = %d\n", addition(a, b));
    printf("Soustraction = %d\n", soustraction(a, b));
    printf("Multiplication = %d\n", multiplication(a, b));
    if (b != 0) {
        printf("Division = %.2f\n", division(a, b));
    } else {
        printf("Erreur: division par zero impossible\n");
    }

    if (b >= 0) {
        printf("Puissance (%d ^ %d) = %d\n", a, b, puissance(a, b));
    } else {
        printf("Erreur: exposant negatif non supporte\n");
    }

    return 0;
}
