#include <stdio.h>

typedef struct {
    char dni[8];
    char nombre[25];
    char sexo;
    int edad;
} Personas;

void main () {
    int i = 0;
    Personas p = {0};

    FILE * archivo = fopen("personas.dat", "rb");

    do {
        i = 0;
        printf("Ingrese posicion I para leer: (-1 para salir): \t");
        scanf("%d", &i);

        if (i >= 1 && i <= 10) {
            fseek(archivo, (i - 1) * (sizeof(Personas)), SEEK_SET);

            if(fread(&p, sizeof(Personas), 1, archivo)) {
                printf("\tDNI: %s\n\tNombre: %s\n\tSexo: %c\n\tEdad: %d\n", p.dni, p.nombre, p.sexo, p.edad);
            } else {
                printf("Error al leer la posicion %d\n", i);
            }
        }
    } while(i != -1);

    fclose(archivo);
}