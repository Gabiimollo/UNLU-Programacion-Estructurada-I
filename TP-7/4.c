/*
    Se efectúa una encuesta para conocer el nivel de ocupación de los pobladores de una ciudad. 
    Los encuestados contestaron los siguientes ítems:  
    
        - Sexo (1 varón; 2 mujer)  
        - Edad  
        - Estado civil (1 soltero; 2 casado; 3 otros)  
        - Trabaja (0 no; 1 sí)  
        - Estudia (0 no; 1 sí) .
    
    a) Generar un archivo con todos los pobs validados  
    b) Utilizando el archivo imprimir un reporte como el siguiente:  
        • varones xx 
        • mujeres xx 
        • menores de 18 años que trabajan xx 
        • solteros xx 
        • casados xx 
        • encuestados que trabajan y estudian xx 
        • mujeres que trabajan xx 
*/

#include <stdio.h>

typedef struct {
    int sexo;
    int edad;
    int estado_civil;
    int trabaja;
    int estudia;
} poblador;

void main() {
    int salir = 1;

    FILE * registro = fopen("registroPoblacion.txt", "w");
    FILE * reporte = fopen("reporte.txt", "w");

    printf("Bienvenido al Sistema de Carga\n");

    // Ingreso de Datos
    do {
        poblador pob = {-1, -1, -1, -1, -1};
        
        // Ingreso de Datos
        do {
            printf("Ingrese el sexo del poblador: (1: Varón, 2: Mujer)");
            scanf("%d", &pob.sexo);
        } while (pob.sexo != 1 && pob.sexo != 2);

        do {
            printf("Edad: (Entre 0 y 99)");
            scanf("%d", &pob.edad);
        } while (pob.edad < 0 || pob.edad > 99);

        do {
            printf("Estado Civil: (1 soltero; 2 casado; 3 otros)");
            scanf("%d", &pob.estado_civil);
        } while (pob.estado_civil != 1 && pob.estado_civil != 2 && pob.estado_civil != 3);

        do {
            printf("Trabaja (0 no; 1 sí)");
            scanf("%d", &pob.trabaja);
        } while (pob.trabaja != 0 && pob.trabaja != 1);

        do {
            printf("Estudia (0 no; 1 sí) ");
            scanf("%d", &pob.estudia);
        } while (pob.estudia != 0 && pob.estudia != 1);
        // -------------------------------------------
        
        fprintf(registro, "{\n\tEdad: %d\n\tSexo: %d\n\tE.Civil: %d\n\t¿Trabaja?: %d\n\t¿Estudia?: %d\n},\n", pob.edad, pob.sexo, pob.estado_civil, pob.trabaja, pob.estudia);

        do {
            printf("Para salir marque 0, 1 para continuar.");
            scanf("%d", &salir);
        } while (salir != 1 && salir != 0);
    } while (salir != 0);

    fclose(registro);

    // Generar Reporte
    FILE * registro_read = fopen("registroPoblacion.txt", "r");

    int varones = 0, mujeres = 0, menores = 0, mayores = 0, solteros = 0, casados = 0, trab_est = 0, muj_trab = 0;

    while (!feof(registro)) {
        poblador pob = {-1, -1, -1, -1, -1};

        fscanf(registro, "{\n\tEdad: %d\n\tSexo: %d\n\tE.Civil: %d\n\t¿Trabaja?: %d\n\t¿Estudia?: %d\n},\n", &pob.edad, &pob.sexo, &pob.estado_civil, &pob.trabaja, &pob.estudia);

        if (pob.sexo == 1) {
            varones++;
        } else {
            mujeres++;
        }

        if (pob.edad < 18) {
            menores++;
        } else {
            mayores++;
        }

        if (pob.estado_civil == 1) {
            solteros++;
        } else if (pob.estado_civil == 2) {
            casados++;
        }

        if (pob.estudia == 1 && pob.trabaja == 1) {
            trab_est++;
        }

        if (pob.sexo == 2 && pob.trabaja == 1) {
            muj_trab++;
        }
    }
    fprintf(reporte, "• varones %d \n• mujeres %d \n• menores de 18 años que trabajan %d \n• solteros %d \n• casados %d \n• encuestados que trabajan y estudian %d \n• mujeres que trabajan %d \n", varones, mujeres, menores, mayores, solteros, casados, trab_est, muj_trab);
    
    fclose(registro_read);
    fclose(reporte);
    
}