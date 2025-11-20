/*
    Escribir un programa que inicialice una cadena con una palabra cualquiera. El programa deberá 
    obtener la dirección de la primera letra de la cadena. Una vez sabida esta dirección la mostrará 
    por pantalla y realizará un bucle dando tres oportunidades para que el usuario introduzca la 
    dirección de la tercera letra de la cadena. En caso de no introducirla bien después de los tres 
    intentos, deberá sacar un mensaje que indique cuál es la dirección correcta.
*/
#include <stdio.h>
#define MAX_INTENTOS 3

void main() {
    const char str[] = "Hola"; /* esto es equivalente a : const char *str = "Hola"; */

    printf("Dir primer letra cadena: %p \n", str);
    
    void * dirUser; /* Variable que almacena una direccion de memoria */
    int intentos = 0;
    int flagCorrecto = 0;

    printf("Ingrese la dirección de la tercera letra de la cadena: ");
    scanf("%p", &dirUser);
    
    while (intentos < MAX_INTENTOS && flagCorrecto == 0) {
        if (dirUser == &str[3]) {
            flagCorrecto = 1;
        } else {
            printf("Error. Ingrese otra dirección: ");
            scanf("%p", &dirUser);
        }

        intentos++;
    } 

    if (flagCorrecto == 1) {
        printf("Correcto \n");
    } else {
        printf("No acertaste. La dir correcta es %p", &str[3]);
    }
}