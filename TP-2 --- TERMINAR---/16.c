/* Escribir una función que reciba como argumentos un arreglo de N elementos de tipo entero  , 
un número entero X, y un vector resultado también de tamaño N que haga lo siguiente:

    - Busque todos los elementos que coincidan con X y devuelva 
      la cantidad de coincidencias encontradas.
    - Busque la primera coincidencia del elemento en la lista y devuelva su posición. Si X no existe 
      en el arreglo debe devolver -1.
    - Utilizando la función anterior, busque todos los elementos que coincidan con X y devuelva un 
      arreglo con las posiciones que ocupan estos elementos en el arreglo original. Si no hay elementos 
      coincidentes, devolverá un arreglo vacío.
 */

#include <stdio.h>
#define LONGITUD 10

int cantEncontrado(int [], int clave, int longVec); /* Prototipo */
int busquedaPrimerElemento(int [], int clave, int longVec); /* Prototipo */
void buscarTodosElementos(int [], int clave, int longVec, int []); /* Prototipo */

/* Funciones */
int cantEncontrado(int vec[], int clave, int longVec) {
    int encontrado = 0;

    for (int i = 0; i < longVec; i++) {
        if (clave == vec[i]) {
            encontrado++;
        }
    }

    return encontrado;
}

int busquedaPrimerElemento(int vec[], int clave, int longVec) {
    int posicion = -1;
    int i = 0;

    while (vec[i] != clave && i < longVec) {
        i++;
    }

    if (i < longVec) {
        posicion = i;
    }

    return posicion;
}

void buscarTodosElementos(int vec[], int clave, int longVec, int vecResp[]) {
    int pos = 0, i = 0;

    while (pos != -1)
    {
        pos = busquedaPrimerElemento(vec, clave, longVec);

        if (pos != -1) {
            vecResp[i] = pos;

            vec[pos] = clave - 1;
            i++;
        }
    }
    
}


/* Principal */
void main() {
    int vector[] = { 3, 7, 2, 7, 5, 7, 9, 2, 7, 1 };
    int clave;
    int posicionesVec[10] = {0};

    printf("Ingrese un numero entero menor que 10 para buscarlo: ");
    scanf("%d", &clave);

    buscarTodosElementos(vector, clave, LONGITUD, posicionesVec);

    for (int i = 0; i < LONGITUD; i++) {
        printf("%d \t", posicionesVec[i]);
    }
}