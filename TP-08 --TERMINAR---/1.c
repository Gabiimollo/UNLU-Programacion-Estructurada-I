/*
    Crear un programa que permita almacenar los datos de 10 personas (DNI, nombre, sexo, 
    edad) y mediante el ingreso de una posición “I” realizar la lectura de dicha posición 
    en el archivo de manera directa. El programa debe terminar cuando se ingresa I = -1.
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

int main() {
    FILE * archivo = fopen("personas.dat", "wb");

    if(archivo == NULL) {
        printf("Error en el Archivo");
        fclose(archivo);

        return 1;
    };

    Personas personas[1] = {0}, p = {0};

    int i = 0;

    for (i; i < 1; i++) {
        printf("Ingrese DNI: ");
        fgets(personas[i].dni, 8, stdin);
        quitarSalto(personas[i].dni);
        //limpiarBuffer();

        printf("Ingrese Nombre: ");
        fgets(personas[i].nombre, 25, stdin);
        quitarSalto(personas[i].dni);
        
        printf("Ingrese Sexo (M/F): ");
        scanf("%c", &personas[i].sexo);
        limpiarBuffer();
        
        printf("Ingrese Edad: ");
        scanf("%d", &personas[i].edad);
        limpiarBuffer();
    }
    
    fwrite(personas, sizeof(Personas), 1, archivo);

    fclose(archivo);
    return 0;
}