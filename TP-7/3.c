/*
    3. En un archivo secuencial, se almacenan datos sobre la lluvia caida en un cierto periodo.
    Cada linea corresponde a un dia y contiene los siguientes datos

    dia - mes - año - precipitaciones (0 si no llovió)

    Preparar un algoritmo que: 
        Cargue los datos correspondiente a los 30 dias del mes de septiembre del año corriente
        Leer el archivo e informar por pantalla cuantos dias hubo sin lluvias, cuantos dias llovió menos de 50 mm 
        y cuantos dias lovió 50 mm o mas
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX_DIAS 30

/* Prototipos */

void cargar();
void leer();

void cargar() {
    FILE * archivo;
    archivo = fopen("lluvias.txt", "w");

    for (int i = 0; i < MAX_DIAS; i++) {
        float precipitacion = rand() % (100 + 1);
        int dia = i+1; 
        fprintf(archivo, "%d/SEP/2025: %.2f \n", dia, precipitacion);
    }

    fclose(archivo);
}

void leer() {
    FILE * archivo;
    archivo = fopen("lluvias.txt", "r");

    int dia; float precipitacion;
    int _mayor50 = 0, _menor50 = 0, _esCero = 0, i = 0;

    while(!feof(archivo) && i < MAX_DIAS) {
        fscanf(archivo, "%d/SEP/2025: %f", &dia, &precipitacion);
        printf("%d/SEP/2025: %.2f \n", dia, precipitacion);

        if (precipitacion >= (float)50) {
            _mayor50++;
        } else if (precipitacion < (float)50 && precipitacion > (float)0){
            _menor50++;
        } else {
            _esCero++;
        }

        i++;
    };

    fclose(archivo);

    printf("Mas de 50 mm: %d dias \n", _mayor50);
    printf("Menos de 50 mm: %d dias \n", _menor50);
    printf("no llovió: %d dias \n", _esCero);
    
}

void main(){
    //cargar();
    leer();
}