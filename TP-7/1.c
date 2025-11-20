/*
    1. Crear un programa que permita ingresar cinco cadenas de caracteres por teclado de manera
    sucesiva en un archivo de texto llamado "cadena.txt"
*/

#include <stdio.h>
#define CADENAS 5
#define MAX_CADENA 50

void main() {
    FILE * archivo;
    archivo = fopen("cadena.txt", "w");

    char cadena[MAX_CADENA];

    for (int i = 0; i < CADENAS; i++) {
        printf("Ingrese la cadena nro %d: ", i+1);

        fflush(stdin);
        fgets(cadena, sizeof(cadena), stdin);
        fputs(cadena, archivo);
    }
    
    fclose(archivo);
}