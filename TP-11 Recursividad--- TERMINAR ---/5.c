/*
    Determinar si una cadena es un palíndromo (se lee igual de adelante hacia atrás y 
    viceversa).
*/
#include <stdio.h>

int palindromo(char [], int, int);

int palindromo(char palabra[], int n, int m) {
    if (n == n/2) return 1;
    else if (palabra[n-1] != palabra[m]) return 0;
    else return palindromo(palabra, n-1, m+1);
}

void main() {
    char p[] = "perro";

    int res = palindromo(p, (sizeof(p)-1), 0);
    printf("%d", res);
}
