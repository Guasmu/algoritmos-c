/*4) Escribir un programa el cual reserve memoria dinámica para almacenar un
struct del tipo t_alumno (ver anexo). Luego solicitar al usuario que ingrese los
datos del alumno y almacenarlos en la memoria previamente reservada.
Mostrar luego todos los datos del alumno. Liberar la memoria reservada al
finalizar el programa*/

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int padron;
    char nombre[30];
    char apellido[30];
} t_alumno;

int main(){

    char c;

    t_alumno* alumno = NULL;

    alumno = malloc(sizeof(t_alumno));

    if(alumno != NULL){
        printf("\nIngrese el padron del alumno ");
        scanf("%d",&alumno->padron);
        while((c = getchar()) != '\n' && c != EOF); //recorre el input buffer hasta llegar a un '\n' o al final del buffer, se evita recibir un \n el fgets que lo saltaria

        printf("\nIngrese el nombre del alumno ");
        fgets(alumno->nombre,sizeof(alumno->nombre),stdin);

        printf("\nIngrese el apellido del alumno ");
        fgets(alumno->apellido,sizeof(alumno->apellido),stdin);

        printf("\nEl padron del alumno es %d",alumno->padron);
        printf("\nEl nombre del alumno es %s",alumno->nombre);
        printf("El apellido del alumno es %s",alumno->apellido);
    }
    else{
        printf("No se pudo reservar memoria en el Heap");
    }
    free(alumno);
    return 0;
}