#include <stdio.h>

int restaEntera(int, int);

int restaEntera(int a, int b) {
    return a - b;
};

void main()
{
    int n1, n2;
    
    printf("Ingrese un numero: ");
    scanf("%d %d", &n1, &n2);
    
    printf("El resultado de restar %d y %d es: %d", n1, n2, restaEntera(n1, n2));
}