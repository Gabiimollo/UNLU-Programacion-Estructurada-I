#include <stdio.h>

#define PROMOVIDO 1
#define REGULAR 2
#define LIBRE 3

int promedioNotas(int, int);

int promedioNotas(int nota1, int nota2)
{
    int prom = (nota1 + nota2)/2;
    int res;

    if (prom >= 7 && nota1 >= 7 && nota2>= 7) {
        res = PROMOVIDO;
    } else if (nota1 >= 4 && nota2 >= 4) {
        res = REGULAR;
    } else {
        res = LIBRE;
    }
    
    return res;
    
};

void main() 
{
    int nota1, nota2;

    printf("Ingrese las notas: ");
    scanf("%d %d", &nota1, &nota2);

    int res = promedioNotas(nota1, nota2);

    switch (res)
    {
        case PROMOVIDO:
            printf("PROMOVIDO");
            break;
        
        case REGULAR: 
            printf("REGULAR");
            break;
        
        case LIBRE:
            printf("LIBRE");
            break;
                
        
        default:
            printf("%d", res);

    }

}