/*
    Para el archivo creado en el punto anterior, crear una función que reciba una posición y datos de 
    una persona, y reemplace en la fila indicada en la posición los nuevos datos. 
*/

#include <stdio.h>
#include <string.h>

typedef struct {
    char dni[8];
    char nombre[25];
    char sexo;
    int edad;
} Personas;

void limpiarBuffer(void) {
    char c;
    while((c = getchar() != '\n' && c != EOF));
}

void quitarSalto(char * cadena) {
    size_t len = strlen(cadena);

    if(len > 0 && cadena[len -1] == '\n') {
        cadena[len - 1] = '\0';
    }
}

int main(void) {
    FILE * archivo = fopen("personas.dat", "wb");

    if (archivo == NULL) {
        printf("Error al abrir el archivo");
        fclose(archivo);
    }

    int i = 0;
    Personas pers = {0}, p = {0};

    printf("Ingrese una posicion I: ");
    scanf("%d", &i);
    limpiarBuffer();
    
    printf("Ingresar DNI: ");
    fgets(pers.dni, 8, stdin);
    limpiarBuffer();

    printf("Ingresar Nombre: ");
    fgets(pers.nombre, 25, stdin);
    //limpiarBuffer();
    quitarSalto(pers.nombre);

    printf("Ingresar sexo (M/F): ");
    scanf("%c", &pers.sexo);
    limpiarBuffer();

    printf("Ingresar Edad: ");
    scanf("%d", &pers.edad);
    limpiarBuffer();

    fseek(archivo, (i - 1) * sizeof(Personas), SEEK_SET);
    fwrite(&pers, sizeof(Personas), 1, archivo);

    fclose(archivo);

    return 0;
}