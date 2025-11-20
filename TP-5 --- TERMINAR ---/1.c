/*
    Dada una matriz de 3 filas por 4 columnas, calcular la sumatoria de sus elementos
*/

#include <stdio.h>

int matriz[][4] = { { 1, 2, 3, 4 }, { 5, 6, 7, 8 }, { 9, 10, 11, 12 } };

int sumatoria(int [][4], int, int);

int sumatoria(int matriz[][4], int cantFila, int cantCol) {
    int res = 0;

    for (int i = 0; i < cantFila; i++) {
        for (int j = 0; j < cantCol; j++) {
            res = res + matriz[i][j];
        }
    }

    return res;
}

void main()
{
    printf("La sumatoria es: %d", sumatoria(matriz, 3, 4));
}
