/*
    3- Producir un informe con los sueldos de los empleados de una compañía, emitiendo subtotales 
        por departamento y por sucursal. Cada empleado tiene un único registro en el archivo 
        maestro de nómina con los siguientes datos:

        • Código de sucursal (cod_suc:entero)
        • Código de departamento  (cod_dpto:entero)
        • Código de empleado  (cod_emp:entero)
        • Sueldo mensual (sueldo:real)

    El archivo está ordenado en forma ascendente por código de sucursal y, dentro de sucursal por 
    departamento (Archivo sueldos2.txt)
*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_CHAR 20

void main() {
    FILE * archivo = fopen("sueldos2.txt", "r");

    int cod_suc, cod_dep, cod_emp, suc_actual, dep_actual;
    float sueldo, total_dep, total_suc, total_gral;

    printf("--- REPORTE DE SUELDO --- \n");
    fscanf(archivo, "%d,%d,%d,%f", &cod_suc, &cod_dep, &cod_emp, &sueldo);

    while(!feof(archivo)) {
        printf("Sucursar: %d \n", cod_suc);
        total_suc = 0;
        suc_actual = cod_suc;

        while(!feof(archivo) && suc_actual==cod_suc) {
            total_dep = 0;
            dep_actual = cod_dep;

            while(!feof(archivo) && suc_actual == cod_suc && dep_actual == cod_dep) {
                total_dep += sueldo;

                fscanf(archivo, "%d,%d,%d,%f", &cod_suc, &cod_dep, &cod_emp, &sueldo);
            }

            printf(" \t Total Departamento %d es %.2f \n", dep_actual, total_dep);
            total_suc += total_dep;
        }

        printf("Total Sucursar %d es %.2f \n \n", suc_actual, total_suc);
        total_gral += total_suc;
    }

    printf("El total general es: %.2f \n", total_gral);
    fclose(archivo);
}