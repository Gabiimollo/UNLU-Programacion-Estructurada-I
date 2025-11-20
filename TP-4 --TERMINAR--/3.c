/*
    Crear un programa que lea un número determinado (< 100) de números reales introducidos por teclado y 
    los almacene en un vector para mostrarlos luego en orden inverso. Nota: Para recorrer el arreglo se 
    deberá usar aritmética de punteros en lugar de emplear los índices del arreglo
*/
#include <stdio.h>
#define N 10

void main() {
    int vec[10] = {0};
    int *pvec;

    pvec = vec;

    printf("Ingrese 10 números reales menor a 100: ");
    
    for (int i = 0; i < N; i++) {
        scanf("%d", (pvec+i));
    }

    for (int j = N -1; j >= 0; j--) {
        printf("%d \t", *(pvec+j));
    }
}