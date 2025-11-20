/*
    Generar una función que reciba el registro del punto anterior y devuelva la cantidad de años 
    que pasaron desde que ingresó el alumno.
*/

#include <stdio.h>
#define ANIO_ACTUAL 2025

/* Estructura */
struct Alumnos {
    int legajo;
    float prom;
    int anio_ingreso;
};

/* Prototipo */
int anios_desde_ingreso(struct Alumnos);

/* Funciones */
int anios_desde_ingreso(struct Alumnos alumno) {
    return ANIO_ACTUAL - alumno.anio_ingreso;
}

void main () {
    struct Alumnos alumno = { 20567, 5.5, 2020 };

    int anio_dif = anios_desde_ingreso(alumno);

    printf("Ingresó hace %d años.", anio_dif);
}