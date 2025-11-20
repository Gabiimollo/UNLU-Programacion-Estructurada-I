/*
    Convertir un número entero de base 10 a una cadena de caracteres que represente el 
    número en base binaria.
*/
#include <stdio.h>

/*Prototipos*/
void decimal_a_binario(int, char [], int);


void main () {
    char binario[32] = {0};
    decimal_a_binario(100, binario, 31);

    for (int j = 0; j < 32; j++) {
        printf("%c", binario[j]);
    }
}

/* Funciones */
void decimal_a_binario(int num, char bin[], int i) {
    if (num < 2) {
        bin[i] = '1';
    } else {
        int resto = num % 2;
        int cociente = num / 2;

        decimal_a_binario(cociente, bin, i-1);
        
        if (resto == 1) {
            bin[i] = '1';
        } else {
            bin[i] = '0';
        }
    }
}
