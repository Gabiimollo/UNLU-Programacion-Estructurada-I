#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 5

void cargar_vector(int vector[], int longVector, int mayor, int menor); // Prototipo

void main() {
    int MAYOR;
    int MENOR;
    int vec[N];
    
     printf("Ingrese su limite mayor y el menor: ");
     scanf("%d %d", &MAYOR, &MENOR);
         
     cargar_vector(vec, N, MAYOR, MENOR); 
};

void cargar_vector(int vector[], int longVector, int mayor, int menor) {
    srand(time(NULL));

    for (int i = 0; i < longVector; i++) {
        vector[i] = rand() % (mayor + 1 - menor) + menor;
    }

    for (int i = 0; i < longVector; i++) {
        printf("%d ", vector[i]);
    }
}


