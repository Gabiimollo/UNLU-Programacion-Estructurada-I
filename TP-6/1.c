/*
Generar un registro para la ficha de un alumno de la universidad con los siguientes campos e 
imprimir los resultados:
    Número de legajo
    Nota promedio
    Año de ingreso
*/

#include <stdio.h>

/* Estructura */
struct Alumnos {
    int legajo;
    float prom;
    int anio_ingreso;
};

/* prototipo */
void imprimir(struct Alumnos alumno);


/* Funciones */

void imprimir(struct Alumnos alumno) {
    printf("Legajo: %d \n", alumno.legajo);
    printf("Nota Promedio: %.02f \n", alumno.prom);
    printf("Año Ingreso: %d \n", alumno.anio_ingreso);
}

void main() {
    struct Alumnos alumno_2 = { 789123, 5.4, 2020 };
    imprimir(alumno_2);
}
