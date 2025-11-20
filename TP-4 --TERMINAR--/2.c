/*

Escribir un programa que efectúe las siguientes operaciones:
a) Declarar las variables enteras largas (long int) value1 y value2, e inicializar value1 a 200000.
b) Declarar la variable Ptr como puntero a un tipo long  int.
c) Asignar la dirección de la variable value1 a la variable de puntero Ptr.
d) Imprima el valor al que apunta Ptr.
e) Asignar a la variable value2 el valor al que apunta Ptr.
f) Imprima el valor de value2.
g) Imprima la dirección de value1.
h) Imprima la dirección de value2.
i) Imprima la dirección almacenada en Ptr. ¿Es igual el valor  impreso que la dirección de value1?

*/
#include <stdio.h>

void main() {
    /* a */ 
    long int value1, value2;
    value1 = 200000;

    /* b */
    long int *ptr;
    
    /* c */
    ptr = &value1;

    /* d */
    printf("Valor ptr: %ld \n", *ptr);
    
    /* e */
    value2 = *ptr;

    /* f g h i */
    printf("Valor value2: %ld \n", value2);
    printf("Dir v1: %p \n", &value1);
    printf("Dir v2: %p \n", &value2);
    printf("Dir ptr: %p \n", ptr);

    printf("La dir almacenada en ptr es igual a la de value1");
}