// Solicite al usuario 2 numeros y realice la suma aritmética, la resta y la multiplicación  de estos numeros

#include <stdio.h>

int sumar(int numA, int numB) {
    return numA + numB;
};

// Solicitar la resta
int restar(int, int); // Prototipo de la funcion -> Nos obliga a que la definicion cumpla con estas condiciones. 
                      // Si no, tira error de compilación.

int restar(int numA, int numB) { // Definicion de la Funcion
    return numA - numB;
}

int multiplicar(int numA, int numB) {
    return numA * numB;
}

void main() {
    int num1, num2;

    printf("Ingrese un numero entero: ");
    scanf("%d", &num1); // El Ampersen hace referencia al espacio en memoria declarado previamente en linea 10.

    printf("Ingrese otro numero entero: ");
    scanf("%d", &num2);

    // Suma
    int suma = sumar(num1, num2); // Solo lee los valores en memoria.
    printf("La suma es %d", suma);

    // Resta
    int resta = restar(num1, num2);
    printf("La resta es %d", resta);

    // Multiplicación
    int multiplicacion = multiplicar(num1, num2);
    printf("La multiplicacion es %d", multiplicacion);

    return;
}