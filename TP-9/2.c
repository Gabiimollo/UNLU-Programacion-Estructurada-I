/*
    2.  En una entidad bancaria se dispone de un archivo de transacciones, ordenado por 
        Número de cuenta, con los clientes que han tenido movimiento en sus cuentas 
        (puede haber más de un movimiento por cuenta). El registro está compuesto por:

        • Nro. de cuenta (n_cuenta:entero)
        • Movimiento(codi:entero)
        • Importe (importe:real)

        Donde codi puede tomar los siguientes valores: 1 si es un depósito, 2 si es una extracción. 
        Cada registro representa un movimiento y contiene el importe de la misma. 
        
        Realizar un programa que imprima un listado con todos los clientes que hayan tenido 
        movimientos en sus cuentas y el saldo neto de dichos movimientos. (Archivo movimientos.txt) 
*/
#include <stdio.h>

typedef struct {
    int n_cuenta;
    int codi;
    float importe;
} Movimientos;

void main() {
    FILE * archivo = fopen("movimientos.txt", "r");
    FILE * reporte = fopen("ReporteSaldos.txt", "w");

    Movimientos mov;

    if (archivo == NULL) {
        printf("Error al abrir movimientos.txt");
    } else if (reporte == NULL) {
        printf("Error al abrir ReporteSaldos.txt");
    } else {
        fscanf(archivo, "%d,%d,%f", &mov.n_cuenta, &mov.codi, &mov.importe);

        while (!feof(archivo))
        {
            float saldo = 0;
            int n_cuenta_actual = mov.n_cuenta;

            while (!feof(archivo) && n_cuenta_actual == mov.n_cuenta)
            {
                if(mov.codi == 1) {
                    saldo += mov.importe;
                } else if (mov.codi == 2) {
                    saldo -= mov.importe;
                }

                fscanf(archivo, "%d,%d,%f", &mov.n_cuenta, &mov.codi, &mov.importe);
            }

            fprintf(reporte, "Nro Cuenta: %d \t - $%.2f \n", n_cuenta_actual, saldo);
        }

        fclose(archivo);
        fclose(reporte);
    }
}