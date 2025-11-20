/*
    Calcular el resultado de elevar un número base a una potencia dada.
*/

#include <stdio.h>

int potencia(int, int);

int potencia(int base, int exp) {
    if (exp == 0) return 1;
    else return base * potencia(base, exp - 1);
}


void main() {
    int b = 0, e = 0;

    printf("Ingrese una base: ");
    scanf("%d", &b);
    printf("Ingrese un exponente: ");
    scanf("%d", &e);

    int res = potencia(b,e);
    printf("%d elevado a la %d es: %d", b,e,res);
}