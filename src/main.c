#include <stdio.h>
#include "operations.h"

int main() {
    int x = 10, y = 5;

    printf("Addition: %d\n", addition(x, y));
    printf("Soustraction: %d\n", soustraction(x, y));
    printf("Multiplication: %d\n", multiplication(x, y));
    printf("Division: %.2f\n", division(x, y));

    x = 15;
    y = 3;

    printf("\nNouveau test - conflit resolu:\n");
    printf("Addition: %d\n", addition(x, y));
    printf("Soustraction: %d\n", soustraction(x, y));
    printf("Multiplication: %d\n", multiplication(x, y));
    printf("Division: %.2f\n", division(x, y));
    printf("Puissance: %d\n", puissance(2, 3));
    
    return 0;
}