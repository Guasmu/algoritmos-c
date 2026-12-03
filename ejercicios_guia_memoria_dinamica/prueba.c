#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int padron;
    char nombre[30];
    char apellido[30];
} t_alumno;

int main(){
    
    t_alumno* direccion;

    printf("tamaño estructura direccion %p\n",sizeof(t_alumno));
    printf("Direccion de memoria de puntero direccion : %p\n",direccion);

    printf("Direccion de memoria de puntero direccion+1 : %p\n",direccion+1);


    return 0;
}
// Al sumar 1 se agrega la cantidad de bytes que corresponden al tipo de dato al que apunta el puntero
