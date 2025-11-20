/*
    Determinar si un número es primo.
*/
#include <stdio.h>

int es_primo(int n, int i) {
    if (n%i == 0 && i < n) return 0;
    if (n == i) return 1;
    return es_primo(n, i+1);
}

void main() {
    int num = 2;

    int res = es_primo(num, 2);

    if (res) printf("Es primo");
    else printf("No es primo");
}