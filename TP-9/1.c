/*
    1.  Producir un reporte con los sueldos de los empleados de una compañía, emitiendo totales por sucursal. 
        Cada empleado tiene un único registro en el archivo maestro de nómina con los siguientes datos:
            Código de sucursal (cod_suc: entero)
            Código de empleado (cod_emp: entero)
            Sueldo mensual(sueldo:real)

        El archivo está ordenado en forma ascendente por código de sucursal (Archivo sueldos.txt)
*/
#include <stdio.h>

typedef struct {
    int cod_suc;
    int cod_emp;
    float sueldo;
} Empleados;

// Main con Reporte por Pantalla

// void main () {
//     // 1. Abro mi archivo:
//     FILE * archivo = fopen("sueldos.txt", "r");

//     // 2. Inicializo mi Estructura:
//     Empleados emp;

//     // 3. Compruebo si se abrió bien el archivo
//     if (archivo == NULL) {
//         printf("Error al abrir el archivo");
//     } else {
//         // 4. Leo el primer registro
//         fscanf(archivo, "%d,%d,%f", &emp.cod_suc, &emp.cod_emp, &emp.sueldo);

//         // 5. Recorro mi archivo con un while, hasta el End of File:
//         while (!feof(archivo)) {
//             float total_suc = 0;
//             int suc_actual = emp.cod_suc;

//             // 6. Acumulo el sueldo de cada registro hasta que el codigo de suc del registro sea distinto al de la suc_actual.
//             while (!feof(archivo) && suc_actual == emp.cod_suc) {
//                 total_suc += emp.sueldo; // Sumo el sueldo al empleado
//                 fscanf(archivo, "%d,%d,%f", &emp.cod_suc, &emp.cod_emp, &emp.sueldo); // La lectura de archivos "avanza" en el archivo si hay una declaración de lectura:
//             }

//             printf("Sucursal: %d \t Monto Total: %.2f \n", suc_actual, total_suc);            
//         }
//     }
//     // 7. Cierro el archivo
//     fclose(archivo);
// }


// ---------------------------------------------------------------------------------------

// Main con Reporte devuelto como .txt

void main() {
    FILE * archivo_sueldos = fopen("sueldos.txt", "r");
    FILE * archivo_reporte = fopen("ReporteSueldos.txt", "w");

    Empleados emp;

    if (archivo_sueldos == NULL) {
        printf("Error al abrir 'sueldos.txt'");
    } else if (archivo_reporte == NULL) {
        printf("Error al abrir 'ReporteSueldos.txt'");
    } else {
        fprintf(archivo_reporte, "=== REPORTE DE SUELDOS POR SUCURSAL ===\n");
        fprintf(archivo_reporte, "========================================\n\n");

        fscanf(archivo_sueldos, "%d,%d,%f", &emp.cod_suc, &emp.cod_emp, &emp.sueldo);

        while (!feof(archivo_sueldos)) {
            float total_sucursal = 0;
            int suc_actual = emp.cod_suc;

            while(!feof(archivo_sueldos) && suc_actual == emp.cod_suc) {
                total_sucursal += emp.sueldo;
                fscanf(archivo_sueldos, "%d,%d,%f", &emp.cod_suc, &emp.cod_emp, &emp.sueldo);
            }
            fprintf(archivo_reporte, "Sucursal %d: \t %.2f \n", suc_actual, total_sucursal);
        }

        fprintf(archivo_reporte, "\n\n========================================\n");
        fprintf(archivo_reporte, "=== FIN DEL REPORTE ===\n");

        fclose(archivo_sueldos);
        fclose(archivo_reporte);
        
    }
}