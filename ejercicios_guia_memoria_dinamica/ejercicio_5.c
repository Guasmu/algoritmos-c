/*5) Escribir un programa el cual reserve memoria dinámica para almacenar una
cantidad n de struct del tipo t_alumno (ver anexo). El usuario debe ingresar la
cantidad n. Luego solicitar al usuario que ingrese los datos de los n alumnos y
almacenarlos en la memoria previamente reservada. Mostrar luego todos los
datos de todos los alumnos. Liberar la memoria reservada al finalizar el
programa*/

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int padron;
    char nombre[30];
    char apellido[30];
} t_alumno;

int main(){
    int cantidad_alumnos,c;
    t_alumno* alumnos = NULL;

    printf("Ingrese la cantidad de alumnos a ingresar\n");
    scanf("%d",&cantidad_alumnos);

    alumnos = malloc(sizeof(t_alumno)* cantidad_alumnos);

    if(alumnos != NULL){
        for (int i = 0 ; i < cantidad_alumnos ; i++){
            printf("Ingrese el padron del alumno %d\n",i+1);
            scanf("%d",&((alumnos+i)->padron));
            while((c = getchar())!= '\n' && c != EOF);

            printf("Ingrese el nombre del alumno %d\n",i+1);
            fgets((alumnos+i)->nombre,sizeof(alumnos->nombre),stdin);

            printf("Ingrese el apellido del alumno %d\n",i+1);
            fgets((alumnos+i)->apellido,sizeof(alumnos->apellido),stdin);
        }
        for (int i = 0 ; i < cantidad_alumnos ; i++){
            printf("El padron del alumno de la posicion %d es: %d\n",i+1,(alumnos+i)->padron);
            printf("El nombre del alumno de la posicion %d es: %s",i+1,(alumnos+i)->nombre);
            printf("El apellido del alumno de la posicion %d es: %s",i+1,(alumnos+i)->apellido);
        }
    }
    else{
        printf("No se pudo reservar la direccion del Heap");
    }
    free(alumnos);

    return 0;
}