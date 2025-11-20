#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MIN 0
#define MAX 10

char tipoBomba(int);

char tipoBomba(int numTipo) {
    switch (numTipo) {
        case 0 :
            printf("%s", "No hay establecido un valor definido para el tipo de bomba. \n");
            break;
        case 1 :
            printf("%s", "La bomba es una bomba de agua \n");
            break;
        case 2 :
            printf("%s", "La bomba es una bomba de gasolina \n");
            break;
        case 3 :
            printf("%s", "La bomba es una bomba de hormigón \n");
            break;
        case 4 :
            printf("%s", "La bomba es una bomba de pasta alimenticia \n");
            break;
        case 9 :
            printf("FIN DEL PROGRAMA");
            break;
        default:
            printf("%s", "No existe un valor válido para tipo de bomba. \n");
    }
}

int numAleatorio() {
    srand(time(NULL));
    int num = MIN + rand()%(MAX + 1 - MIN);

    return num;
}

void main() {
    int numRandom;

    do {
         numRandom = numAleatorio();

         tipoBomba(numRandom);
    } while (numRandom != 9);
}