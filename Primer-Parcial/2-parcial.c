#include <stdio.h>
#define N 10

/* Prototipos */

void cargar(int [][N], int);
void promedio(int [][N], int , float []);

void cargar(int mat[][N], int n) {
    int k = 0;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) 
            mat[i][j] = ++k*k*k ;// el ++ adelante primero incrementa y luego multiplica. (1*1*1)
            //  k++*k*k  el ++ atras primero multiplica y luego incrementa. (0*1*1)
            //  k*++k*k  (0*1*1)
            //  k*k++*k  (0*0*1)
        
}

void promedio(int mat[][N], int n, float vec[]) {
    int sum;

    for (int i = 0; i < n; i++) {
        sum = 0;
        for (int j = 0; j < n; j++)
            sum += mat[i][j];
        vec[i] = (sum/n)*1.0f;
    }
}

void main () {
    int matriz[N][N] = {0};
    float prom[N] = {0};

    cargar(matriz, N);
    promedio(matriz, N, prom);
}