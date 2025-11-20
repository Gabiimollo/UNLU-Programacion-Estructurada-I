/*
    Escriba una función en C, tal que reciba como uno de sus parámetros una matriz de enteros de 
    NXM y otra matriz vacía del mismo tamaño, y cargue esta última de manera que cada elemento es la 
    suma de los elementos adyacentes de la matriz original.
*/

#define N 5
#define M 5

void main() {
    int i,j;

    int matriz[N][M] = { 
        { 7, 3, 9, 1, 5 },
        { 4, 8, 2, 6, 0 },   
        { 5, 1, 3, 7, 2 },       
        { 9, 6, 4, 8, 3 },      
        { 2, 0, 5, 1, 7 }
    };

    for (i = 0; i < N; i++){ //Filas
        for (j = 0; j < M; j++){ //Col
            int suma = 0;
            // Arriba
            if (i > 0) suma += matriz[i-1][j];
            // Abajo
            if (i < N-1) suma += matriz[i+1][j];
            // Izquierda
            if (j > 0) suma += matriz[i][j-1];
            // Derecha
            if (j < M-1) suma += matriz[i][j+1];
            // Diagonal superior izquierda
            if (i > 0 && j > 0) suma += matriz[i-1][j-1];
            // Diagonal superior derecha
            if (i > 0 && j < M-1) suma += matriz[i-1][j+1];
            // Diagonal inferior izquierda
            if (i < N-1 && j > 0) suma += matriz[i+1][j-1];
            // Diagonal inferior derecha
            if (i < N-1 && j < M-1) suma += matriz[i+1][j+1];
            // Puedes guardar suma en otra matriz si lo deseas
        }
    }

}