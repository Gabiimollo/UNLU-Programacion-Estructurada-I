#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define cantFila 3
#define cantCol 3

/*prototipo*/
int sumatoria(int[][cantCol], int, int);
void cargarMatriz(int mat[][cantCol], int maxFilas, int maxCol);
/* ---- */

int sumatoria(int mat[][cantCol], int n, int m) {
    int res = 0;
    int i, j;
    
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            res += mat[i][j];
        }
    }
    
    return res;
}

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

void main() {
    int matriz[cantFila][cantCol] = {0};

    imprimirMatriz(matriz, cantFila, cantCol);
    printf("\n");
    
    cargarMatriz(matriz, cantFila, cantCol);
    
    imprimirMatriz(matriz, cantFila, cantCol);

    int resp = sumatoria(matriz, cantFila, cantCol);

    printf("El resultado es: %d \n", resp);
}