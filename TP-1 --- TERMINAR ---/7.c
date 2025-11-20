#include <stdio.h>

char tipoBomba(int);

char tipoBomba(int numTipo) {
    switch (numTipo) {
        case 0 :
            printf("%s", "No hay establecido un valor definido para el tipo de bomba.");
            break;
        case 1 :
            printf("%s", "La bomba es una bomba de agua");
            break;
        case 2 :
            printf("%s", "La bomba es una bomba de gasolina");
            break;
        case 3 :
            printf("%s", "La bomba es una bomba de hormigón");
            break;
        case 4 :
            printf("%s", "La bomba es una bomba de pasta alimenticia");
            break;
        default:
            printf("%s", "No existe un valor válido para tipo de bomba.");
    }
}

void main() {
    int valorTipo;

    printf("Ingrese el valor para el tipo de bomba: ");
    scanf("%d", &valorTipo);

    tipoBomba(valorTipo);
}
