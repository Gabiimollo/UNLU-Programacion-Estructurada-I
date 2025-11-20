/*
Realizar un programa que permita, a través de una función ordenar un arreglo de 20 elementos. 
Esta función recibirá dos parámetros : el primero indicará arreglo a ordenar, y el segundo indicará 
si el orden será “A” - Ascendente (de menor a mayor) o “D” Descendente (de mayor a menor)
*/

#include <stdio.h>

#define N 20

void ordenar(int vec[], char orden);

void ordenar(int vec[], char orden) {
    int aux = 0;

    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {

            if (orden == 'A') {
                if (vec[i] > vec[j]) {
                    aux = vec[i];
                    vec[i] = vec[j];
                    vec[j] = aux;
                }
            } else if (orden == 'D') {
                if (vec[i] < vec[j]) {
                    aux = vec[i];
                    vec[i] = vec[j];
                    vec[j] = aux;
                }
            }
        }
    }
}

void ordenamiento(int vec[]) {
    int aux = 0;

    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            if (vec[i] > vec[j]) {
                aux = vec[i];
                vec[i] = vec[j];
                vec[j] = aux;
            }
        }
    }
}

void main() {
    int vector[] = {15, 3, 9, 8, 2, 7, 1, 6, 5, 4, 20, 19, 18, 17, 16, 14, 13, 12, 11, 10};

    printf("Array desordenado: \n");
    for (int k = 0; k < 20; k++) {
        printf("%d \t", vector[k]);
    }
    printf("\n");
    
    ordenar(vector, 'A');
    
    printf("Array Ordenado A: \n");
    for (int k = 0; k < 20; k++) {
        printf("%d \t", vector[k]);
    }
    printf("\n");

    ordenar(vector, 'D');

    printf("Array Ordenado D: \n");
    for (int k = 0; k < 20; k++) {
        printf("%d \t", vector[k]);
    }
    printf("\n");
}