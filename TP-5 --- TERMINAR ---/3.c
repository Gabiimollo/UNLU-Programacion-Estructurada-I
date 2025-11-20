/*
    Realizar un programa que, dada una matriz cuadrada con valores enteros entre 1 y 50 (al azar), 
    la muestra y se obtenga su traspuesta (permutación de filas y columnas, utilizando un procedimiento 
    que permuta dos elementos), y la muestre nuevamente.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* Prototipos */
void transponer(int matriz[5][5], int nueva_matriz[5][5]);
void llenarMatriz(int matriz[5][5]);
/* ---------- */

/* Funciones */
void transponer(int matriz[5][5], int nueva_matriz[5][5]) {
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            nueva_matriz[j][i] = matriz[i][j];
        }
    }
}

void llenarMatriz(int matriz[5][5]) {
    srand(time(NULL));
    
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            matriz[i][j] = rand()%51;
        }
    }
}

void imprimirMatriz(int mat[][5]) {
    int i, j;
    
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            printf("%d \t", mat[i][j]);
        }
        
        printf("\n");
    }
}
/* --------- */

void main() {
    int m[5][5] = {0};
    int nueva_m[5][5] = {0};

    llenarMatriz(m);
    imprimirMatriz(m);
    transponer(m, nueva_m);
    imprimirMatriz(nueva_m);
}

