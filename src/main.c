
#include <stdio.h>
#include "operations.h"

int main(void) {

    int a=65, b=34;

    printf("Donner deux nombres: ");
    scanf("%d %d", &a, &b);

    printf("Addition = %d\n", addition(a, b));
    printf("Soustraction = %d\n", soustraction(a, b));
    printf("Multiplication = %d\n", multiplication(a, b));
    printf("Division = %.2f\n", division(a, b));
    printf("Puissance (%d ^ %d) = %d\n", a, b, puissance(a, b));

    return 0;
}
