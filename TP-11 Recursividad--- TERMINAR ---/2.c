/*
    Calcular la suma de los elementos de un array de números enteros.
*/
#include <stdio.h>

int suma_array(int [], int, int);

int suma_array(int vec[], int elementos, int i) {
    if (i == (elementos-1)) return vec[i];
    return vec[i] + suma_array(vec, elementos, i+1);
}

int suma_array_bis(int vec[], int i) {
    if (i == 0) return 0;
    return vec[i-1] + suma_array_bis(vec, i-1);
}

void main() {
    int vector[5] = {1, 2, 3, 4, 5};
    int i = 0;

    int res = suma_array(vector, sizeof(vector)/sizeof(vector[0]), i);
    printf("%d", res);
    
    int res_1 = suma_array_bis(vector, sizeof(vector)/sizeof(vector[0]));
    printf("%d", res_1);
}