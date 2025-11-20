/*
    2. Dado el punto anterior, agregar los siguientes algoritmos:
        Un algoritmo que permita leer todas las cadenas almacenadas en el mismo archivo empleando fgetc().
        Un algoritmo que permita leer todas las cadenas almacenadas en el mismo archivo empleando fgets().
 */
#include <stdio.h>

void main() {
    FILE * archivo = fopen("cadena.txt", "r");
    char c;
    char s[50];

    while (c != EOF)
    {
        c = fgetc(archivo);
        fputc(c, stdout);
    }

    while (!feof(archivo)) {
        fgets(s, 50, archivo);
        fputs(s, stdout);
    }
    
}