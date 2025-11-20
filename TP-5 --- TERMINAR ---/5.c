/*
    Realizar un programa que genere una matriz de 20 filas por 3 columnas donde la primera columna 
    almacena el nombre, la segunda el apellido y la tercera el DNI. Luego dado un DNI, recorra la 
    matriz, y si lo encuentra, muestre el nombre y apellido correspondientes. Sino, debe mostrar 
    mensaje de error.
*/

#include <stdio.h>
#define COL 3
#define FILA 20
#define MAX_LETRAS 30

/* Prototipo */

void recorrerDatos(char dni[], char tens[][COL][MAX_LETRAS], int maxCol, int maxFila, int maxLetras);

void recorrerDatos(char dni[], char tens[][COL][MAX_LETRAS], int maxCol, int maxFila, int maxLetras) {
    int i;
    int j = 0;
    int dniOk = 0;

    for (i = 0; i < maxFila && dniOk == 0; i++) {
        while (j < maxLetras && tens[i][2][j] == dni[j] && dni[j] != '\0') {
            j++;
        }

        if (dni[j] == '\0') {
            printf("Nombre y Apellido: ");
            
            for (int k = 0; k < maxLetras; k++) {
                putchar(tens[i][0][k]);
            }
            printf("\t");
            for (int k = 0; k < maxLetras; k++) {
                putchar(tens[i][1][k]);
            }

            dniOk = 1;
        }
    }
    
    if (dniOk == 0) {
        printf("Dni no encontrado");
    }
}

void main() {
    char datos[FILA][COL][MAX_LETRAS] = {
        {"Juan", "Perez", "12345678"},
        {"Maria", "Gomez", "23456789"},
        {"Luis", "Lopez", "34567890"},
        {"Ana", "Martinez", "45678901"},
        {"Carlos", "Garcia", "56789012"},
        {"Laura", "Rodriguez", "67890123"},
        {"Pedro", "Fernandez", "78901234"},
        {"Sofia", "Sanchez", "89012345"},
        {"Diego", "Romero", "90123456"},
        {"Lucia", "Alvarez", "11223344"},
        {"Miguel", "Torres", "22334455"},
        {"Valeria", "Ruiz", "33445566"},
        {"Javier", "Flores", "44556677"},
        {"Camila", "Acosta", "55667788"},
        {"Mateo", "Benitez", "66778899"},
        {"Martina", "Medina", "77889900"},
        {"Santiago", "Herrera", "88990011"},
        {"Julieta", "Molina", "99001122"},
        {"Tomas", "Silva", "10111213"},
        {"Agustina", "Castro", "12131415"}
    };
    char datoBusqueda[] = "1234123128";

    recorrerDatos(datoBusqueda, datos, COL, FILA, MAX_LETRAS);
}


