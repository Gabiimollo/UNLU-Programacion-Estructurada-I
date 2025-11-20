/*
    Consigna 4: Escribí un programa en C que permita cargar la cantidad de seguidores de 1000 usuarios 
    de X en un vector:
        - El programa deberá contar con una función que permita cargar la cantidad de seguidores, 
        la cual varía entre 500 y 200.000 (Validar).
        - Se solicita desarrollar otra función que retorne el promedio de seguidores para los usuarios 
        del vector y el índice del usuario con mayor cantidad de seguidores.
*/

#include <stdio.h>

#define MAX_USER 5

/* Prototipo */

void cargar_seguidores(int []);
int promedio_seguidores(int [], int *);

void cargar_seguidores(int users[MAX_USER]) {
    int i = 0;
    int input = 0;

    while (i < MAX_USER) {
        printf("Ingrese la cantidad de seguidores del ususario %d: ", (i+1));
        scanf("%d", &input);

        if (input >= 500 && input <= 200000) {
            users[i] = input;
            i++;
        } else {
            printf("El dato debe estar entre 500 y 200.000 \n");
        }
    }

    /*
        for (int i =0; i < MAX_USERS; i++) {
            printf("Ingrese seguidores entre 500 y 200000");
            scanf("%d", &input);

            while(aux < 500 || aux > 200000) {
                printf("error. Ingrese num entre 500 y 200000");
                scanf("%d", &input);
            }
            users[i] = aux;
        }
    */

    printf("Terminado \n");
    for (int j = 0; j < MAX_USER; j++) {
        printf("%d: %d \t", (j+1), users[j]);
    }
}

int promedio_seguidores(int users[MAX_USER], int * indice) {
    int sumatoria = 0;
    int cantElem = 0;
    int _max = users[0];

    for (int i = 0; i < MAX_USER; i++) {
        sumatoria += users[i];
        cantElem++;

        if (_max < users[i]) {
            _max = users[i];
            *indice = i;
        }
    }

    printf("Sum: %d  CantElem: %d \n", sumatoria, cantElem);
    int res = sumatoria/cantElem;

    return res;
}


void main() {
    int usuarios[MAX_USER];
    int indice = 0;

    cargar_seguidores(usuarios);

    int prom = promedio_seguidores(usuarios, &indice);
    printf("El promedio es: %d \n", prom);
    printf("El id_user mas seguidores es: %d \n", indice);
}