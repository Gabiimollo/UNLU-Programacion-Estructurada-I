/*
    Leer una matriz de tres filas por tres columnas y calcular la suma de cada una de sus filas y de 
    sus columnas, colocando los resultados en dos vectores, uno para la suma de las filas y otro para 
    la suma de las columnas. 
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define cantFila 3
#define cantCol 3

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define cantFila 3
#define cantCol 3

void cargarMatriz(int mat[][cantCol], int maxFilas, int maxCol); /*prototipo*/
void imprimirMatriz(int mat[][cantCol], int maxFilas, int maxCol); /*prototipo*/
void imprimirVector(int vec[], int maxElem); /*prototipo*/
void sumarFilaCol(int mat[][cantCol], int maxFilas, int maxCol, int vecFila[], int vecCol[]); /*prototipo*/

void cargarMatriz(int mat[][cantCol], int maxFilas, int maxCol) {
    srand(time(NULL));
    int i, j;
    
    for (i = 0; i < maxFilas; i++) {
        for (j = 0; j < maxCol; j++) {
            mat[i][j] = rand() % 11;
        }
    }
}

void imprimirMatriz(int mat[][cantCol], int maxFilas, int maxCol) {
    int i, j;
    
    for (i = 0; i < maxFilas; i++) {
        for (j = 0; j < maxCol; j++) {
            printf("%d \t", mat[i][j]);
        }
        
        printf("\n");
    }
}

void imprimirVector(int vec[], int maxElem) {
    for (int i = 0; i < maxElem; i++) {
        printf("%d \t", vec[i]);
    }
}

void sumarFilaCol(int mat[][cantCol], int maxFilas, int maxCol, int vecFila[], int vecCol[]) {
    for (int i = 0; i < maxFilas; i++) {
        int resFila = 0;
        int resCol = 0;
        
        for(int j = 0; j < maxCol; j++) {
            resFila += mat[i][j];
            resCol += mat[j][i];
        }

        vecFila[i] = resFila;
        vecCol[i] = resCol;
    }
}

void main() {
    int matriz[cantFila][cantCol] = {0};
    int vecSumaFila[cantFila] = {0};
    int vecSumaCol[cantCol] = {0};
    
    cargarMatriz(matriz, cantFila, cantCol);

    imprimirMatriz(matriz, cantFila, cantCol);

    sumarFilaCol(matriz, cantFila, cantCol, vecSumaFila, vecSumaCol);

    printf("La suma por filas es: ");
    imprimirVector(vecSumaFila, cantFila);
    printf("La suma por columnas es: ");
    imprimirVector(vecSumaCol, cantCol);
}