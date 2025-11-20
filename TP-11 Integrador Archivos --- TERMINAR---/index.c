/*
    Se dispone de un archivo de texto llamado movimientos.txt que contiene registros de transacciones 
    realizadas en distintos cajeros automáticos, ordenadas por número de cajero. Cada línea del archivo
    sigue el siguiente formato: cajero operacion monto

    Cada campo posee las siguientes características:
        - cajero: Número identificador del cajero (un entero).
        - operacion: Tipo de operación realizada, que puede ser 1 (depósito) o 2 (extracción).
        - monto: Valor de la transacción en pesos (un número entero).

    Además, debe crear un archivo binario llamado cajeros.dat que almacene un listado de cajeros en la 
    estructura “cajero” con los siguientes campos:

        - int cajero;                  // Número del cajero
        - char direccion[100];         // Dirección del cajero
        - int cantidad_movimientos;    // Cantidad de movimientos realizados

    Objetivo:
        - Para cada cajero, calcular el saldo total de sus movimientos (considerando "depósito" como 
        positivo y "extracción" como negativo) e imprimirlo en pantalla utilizando la técnica de corte 
        de control.

        - Actualizar el archivo cajeros.dat incrementando el campo cantidad_movimientos del cajero 
        correspondiente, basado en la cantidad de transacciones registradas en movimientos.txt.

        - Eliminar la cantidad de movimientos del último cajero.
*/

#include <stdio.h>
#include <string.h>

typedef struct {
    int nro_caj;
    char direccion[100];
    int cant_mov;
    int saldo;
} Cajeros;

typedef struct {
    int nro_cajero;
    int operacion;
    float monto;
} Movimientos;

void main() {
    FILE * movTxt = fopen("movimientos.txt", "r");
    FILE * reportePorCajero = fopen("Reporte Por Cajero.txt", "w");
    FILE * cajerosFile = fopen("cajeros.dat", "wb+");

    if (movTxt == NULL) {
        printf("Error al abrir movimientos.txt");
    }

    if (reportePorCajero == NULL) {
        printf("Error al abrir Reporte Por Cajero.txt");
    }

    if (cajerosFile == NULL) {
        printf("Error al generar cajeros.dat");
    }

    // ------------------------------- Corte Control: Saldo por cajero -----------------------------//
    Movimientos movimiento = {0};
    Cajeros cajero = {0};

    fscanf(movTxt, "%d %d %f", &movimiento.nro_cajero, &movimiento.operacion, &movimiento.monto);
    
    while (!feof(movTxt)) {
        cajero.saldo = 0; // Saldo del cajero actual
        cajero.nro_caj = movimiento.nro_cajero; // cajeroActual
        cajero.cant_mov = 0;

        while(!feof(movTxt) && cajero.nro_caj == movimiento.nro_cajero) {

            if (movimiento.operacion == 1) cajero.saldo += movimiento.monto;        // Depósito
            else if (movimiento.operacion == 2) cajero.saldo -= movimiento.monto;   // Extracción

            cajero.cant_mov++;

            fscanf(movTxt, "%d %d %f", &movimiento.nro_cajero, &movimiento.operacion, &movimiento.monto);
        }

        fprintf(reportePorCajero, "Cajero Nro: %d\tSaldo Total: %d\n-----------------------\n", cajero.nro_caj, cajero.saldo);
        
        strcpy(cajero.direccion, "Av. Corrientes 2025");
        cajero.cant_mov;

        fwrite(&cajero, sizeof(cajero), 1, cajerosFile);

    }

    fseek(cajerosFile, 0, SEEK_SET);

    Cajeros cajeroBis = {0};

    while (!feof(cajerosFile))
    {
        fread(&cajeroBis, sizeof(cajeroBis), 1, cajerosFile);
        printf("Nro: %d - Movs: %d - Dir.: %s - Saldo: %d\n", cajeroBis.nro_caj, cajeroBis.cant_mov, cajeroBis.direccion, cajeroBis.saldo);
    }
    

    // ------------------------------------- FIN Corte Control ------------------------------------//

    // Eliminando la cantidad de movimientos del ultimo cajero.
    Cajeros cajerosBisBis = {0};
    fseek(cajerosFile, -(long)sizeof(Cajeros), SEEK_END);

    fread(&cajerosBisBis, sizeof(Cajeros), 1, cajerosFile);

    cajerosBisBis.cant_mov = 0;
    
    fseek(cajerosFile, -(long)sizeof(Cajeros), SEEK_CUR);
    fwrite(&cajerosBisBis, sizeof(Cajeros), 1, cajerosFile);
    
    Cajeros cajerosBis3 = {0};
    fseek(cajerosFile, -(long)sizeof(Cajeros), SEEK_CUR);
    fread(&cajerosBis3, sizeof(Cajeros), 1, cajerosFile);
    printf("Nro: %d, Movs: %d, Saldo: %d, Dir: %s", cajerosBis3.nro_caj, cajerosBis3.cant_mov, cajerosBis3.saldo, cajerosBis3.direccion);
}