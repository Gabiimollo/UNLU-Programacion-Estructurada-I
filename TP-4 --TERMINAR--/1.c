/*
    Crear una función, que reciba dos números enteros como parámetros, calcule el resultado de la suma, 
    el de la resta y el del producto, y asigne dichos cálculos a tres variables pasadas por referencia a 
    la misma función. En caso de finalización exitosa, la función deberá retornar cero. Luego de llamar a 
    la función, validar que dichas variables hayan sido modificadas.
*/
#include <stdio.h>

int calculadora(int num1, int num2, int *suma, int *resta, int *multip); /* Prototipo */

int calculadora(int num1, int num2, int *suma, int *resta, int *multip) {

    *suma = num1 + num2;
    *resta = num1 - num2;
    *multip = num1 * num2;

    return 0;
}

void main() {
    int s, r, p;

    calculadora(3, 1, &s, &r, &p);

    printf("%d \t %d \t %d \t", s, r, p);
}