/*
    Crear un registro que permita almacenar información relacionada con un músico. 
    Cada músico cuenta con un nombre, una edad, un género músical e información sobre sus discos. 
    Cada disco, posee un título, un año de lanzamiento y su cantidad de canciones.
*/
#include <stdio.h>

#define MAX_CHAR 30
#define MAX_DISCOS 30
#define CANT_MUSICOS 20

struct Discos {
    char titulo[MAX_CHAR];
    int anio_lanzamiento;
    int cant_canciones;
};

struct Musicos {
    char nombre[MAX_CHAR];
    int edad;
    char genero_musical[MAX_CHAR];
    struct Discos discografia[MAX_DISCOS];
};


/*
    Utilizando el registro del punto anterior, crear las siguientes funciones:
        Una función que permita la carga de un vector de 20 músicos.

        Una función que reciba el vector de músicos y retorne el 
        nombre del músico con mayor cantidad de discos.

        Una función que reciba el vector de músicos, una edad y retorne el promedio de discos para los músicos 
        menores a la edad recibida.

        Una función que reciba el vector de músicos, un año e imprima por pantalla el nombre de los discos cuyo año de 
        lanzamiento sea posterior al recibido cómo parámetro. Además, se debe incluir el nombre del artista, el género y la 
        cantidad de canciones del disco.
*/

/* Prototipos */

void cargar_musicos(struct Musicos[], int);
void musico_mas_discos(struct Musicos [], char []);
void prom_discos(struct Musicos[], int);
void discos_lanzados(struct Musicos[], int);

void cargar_musicos(struct Musicos musicos[], int cant_musicos) {
    for (int i = 0; i < cant_musicos; i++) {
        int continuar, j;

        printf("Ingrese nombre del Musico: \n");
        fgets(musicos[i].nombre, MAX_CHAR, stdin);
        
        printf("Ingrese la edad del Musico: ");
        scanf("%d", &musicos[i].edad);

        printf("Ingrese el genero musical: ");
        fgets(musicos[i].genero_musical, MAX_CHAR, stdin);

        do {
            printf("Ingrese nombre del disco: \n");
            fgets(musicos[i].discografia[j].titulo, MAX_CHAR, stdin);

            printf("Ingrese el año de lanzamiento del disco: ");
            scanf("%d", &musicos[i].discografia[j].anio_lanzamiento);

            printf("Ingrese la cantidad de canciones del disco: ");
            scanf("%d", &musicos[i].discografia[j++].cant_canciones);

            printf("Desea continuar? (1: SI | 0: NO");
            scanf("%d", &continuar);
        } while (continuar);
    }
}


// Con fgets(vec, n, stdin) siendo vec el vector que almacena, n el máximo de caracteres del vector y stdin el flujo de entrada
// puedo ingresar por teclado un String
