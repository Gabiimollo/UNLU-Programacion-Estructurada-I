#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_EDAD 99
#define MIN_EDAD 0


void cargar_edades(int edades[]);
int edadMasRepetida(int edades[]);

void main() {
    int vectorEdades[1000];

    cargar_edades(vectorEdades);
    printf("La edad que mas se repite es: %d", edadMasRepetida(vectorEdades));

}

void cargar_edades(int edades[]) {
    srand(time(NULL));

    for (int i = 0; i < 1000; i++) {
        edades[i] = rand() % (MAX_EDAD + 1 - MIN_EDAD) + MIN_EDAD;
    };
}

int edadMasRepetida(int edades[]) {
    int edadMayor;
    int frecuencia[100] = {0}; // Inicializa un vector de 100 elementos todos en 0

    for (int i = 0; i < 1000; i++) { // i se moverá entre los registros en edades[]
        frecuencia[edades[i]]++; // edades[i] devuelve el valor del registro, que sirve para encontrar la posicion en frecuencias y registrar el valor sumando 1 a dicho elemento con el "++"
    }

    for (int i = 1; i < 100; i++) {
        int edadMayor = frecuencia[0];

        if (edadMayor < frecuencia[i]) {
            edadMayor = i;
        }
    }

    return edadMayor;
}