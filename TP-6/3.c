/*
    Generar un vector de registros del punto 1 para 20 alumnos, ingresando por teclado 
    los datos e imprimiendo luego en pantalla.
*/

#include <stdio.h>

#define MAX 2

/* Estructura */
struct Alumnos {
    int legajo;
    float prom;
    int anio_ingreso;
};

/* prototipo */
void imprimir(struct Alumnos []);
void cargar_alumnos(struct Alumnos []);

/* Funciones */

void imprimir(struct Alumnos alumnos[]) {
    for (int i = 0; i < MAX; i++) {
        printf("------------- Alumno %d ------------- \n", i + 1);
        printf("  Legajo: %d \n", alumnos[i].legajo);
        printf("  Nota Promedio: %.2f \n", alumnos[i].prom);
        printf("  Año Ingreso: %d \n", alumnos[i].anio_ingreso);
        printf("\n");
    }
}

void cargar_alumnos(struct Alumnos alumnos[]) {
    for (int i = 0; i < MAX; i++) {
        printf("------------- Alumno %d ------------- \n", i + 1);
        
        printf("  Ingrese legajo del alumno %d: ", i + 1);
        scanf("%d", &alumnos[i].legajo);

        printf("  Ingrese nota promedio del alumno %d: ", i + 1);
        scanf("%.2f", &alumnos[i].prom);

        printf("  Ingrese año de ingreso del alumno %d: ", i + 1);
        scanf("%d", &alumnos[i].anio_ingreso);

        printf("\n");
    }
}

void main() {
    struct Alumnos alumnos[MAX] = {0};
    cargar_alumnos(alumnos);
    imprimir(alumnos);
}