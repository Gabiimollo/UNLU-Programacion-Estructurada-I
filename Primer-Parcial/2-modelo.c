/* 
    
    2: Escribi un programa que permita procesar una matriz:
        - Funcion que permita cargar una matriz de 10x10 con numeros generados de forma aleatoria 
        cuyo rango varia de MIN a MAX que son parametros de la funcion (se los manda el usuario)
        - Además, deberás escribir otra función que reciba la matriz y permita retornar la diferencia 
        (resta) entre la sumatoria de los valores de la diagonal principal (P) y la secundaria (S).
        - Por último, se solicita escribir otra función que reciba la matriz y retorne el producto de 
        los valores de las filas pares.
        - Funcion para retornar la matriz
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 10 /* FILA*/
#define M 10 /* COL*/

/* Prototipos */

void llenar_matriz(int [][M], int, int);
void mostrar_matriz(int [][M]);
int dif_diagonales(int [][M]);
double producto_filas_par(int [][M]);

void llenar_matriz(int m[][M], int min, int max) {
    srand(time(NULL));

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            m[i][j] = min + rand()%(max + 1 - min);
        }
    }
}

void mostrar_matriz(int m[][M]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++){
            printf("%d \t", m[i][j]);
        }
        printf("\n");
    }
}

int dif_diagonales(int m[][M]) {
    int suma_principal = 0;
    int suma_secundaria = 0;

    for (int i = 0; i < N; i++) {
            suma_principal += m[i][i];
            suma_secundaria += m[i][N-1-i];
    }

    int dif = suma_principal - suma_secundaria;

    return dif;
}

double producto_filas_par(int m[][M]) {
    double suma_producto = 1;

    for (int i = 0; i < N; i += 2) {
        for (int j = 0; j < M; j++) {
            suma_producto = suma_producto * m[i][j];
        }
    }

    return suma_producto;
}


void main() {
    int MAX = 0;
    int MIN = 0;
    int matriz[N][M] = {0};

    printf("Ingresa el limite maximo: \n");
    scanf("%d", &MAX);

    printf("Ingresa el limite minimo: \n");
    scanf("%d", &MIN);

    llenar_matriz(matriz, MIN, MAX);

    mostrar_matriz(matriz);
    int resb = dif_diagonales(matriz);
    double resc = producto_filas_par(matriz);

    printf("La diferencia entre Diag P y Diag S es: %d \n", resb);
    printf("El producto de los elementos de las filas pares es: %lg \n", resc);
}