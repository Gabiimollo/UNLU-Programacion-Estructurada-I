/*
    Realizar un programa que permita generar aleatoriamente las temperaturas mínimas y máximas 
    correspondientes a los 30 días de un mes. 
    
    Calcular y mostrar:     
        - Promedio de temperaturas en el mes.
        - Día de máxima temperatura con su correspondiente temperatura.
        - Día de mínima temperatura con su correspondiente temperatura.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define DIAS 5

/* Prototipos */
void llenarMatriz(int m[][DIAS]);
void imprimirMatriz(int m[][DIAS]);
void max_min_temps(int m[][DIAS]);
/* ----------- */

void llenarMatriz(int m[][DIAS]) {
    srand(time(NULL));
    int totalTemp = 0;

    for (int i = 0; i < DIAS; i++) {
        int a = rand() % 34;
        int b = rand() % 34;

        if (a > b) {
            m[0][i] = b; // min
            m[1][i] = a; // max
        } else {
            m[0][i] = a; // min
            m[1][i] = b; // max
        }

        totalTemp = totalTemp + a + b;
    }

    float tempProm = totalTemp / (DIAS * 2);
    printf("La Temperatura Promedio es: %.2f \n", tempProm);
    printf("\n");
}

void imprimirMatriz(int m[][DIAS]) {
    printf("Dias : \t"); 
    for (int i = 0; i < DIAS; i++) {
        printf("%d \t", i+1);
    }
    printf("\n");
    printf("T Min: \t"); 
    for (int i = 0; i < DIAS; i++) {
        printf("%d \t", m[0][i]);
    }
    printf("\n");
    printf("T max: \t"); 
    for (int i = 0; i < DIAS; i++) {
        printf("%d \t", m[1][i]);
    }
    printf(" \n");
}

void max_min_temps(int m[][DIAS]) {
    int minTemp = m[0][0];
    int minDia = 0;
    int maxTemp = m[1][0];
    int maxDia = 0;

    for (int i = 1; i < DIAS; i++) {

        if (minTemp > m[0][i]) {
            minTemp = m[0][i];
            minDia = i+1;
        }

        if (maxTemp < m[1][i]) {
            maxTemp = m[1][i];
            maxDia = i+1;
        }
    }

    printf("La Temp. Min fue el dia: %d, con temperatura de %d \n", minDia, minTemp);
    printf("La Temp. Max fue el dia: %d, con temperatura de %d", maxDia, maxTemp);
}


void main() {
    int temps[2][DIAS] = {0};

    llenarMatriz(temps);
    imprimirMatriz(temps);
    max_min_temps(temps);
}