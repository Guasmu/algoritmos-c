/*3) Asumiendo que ya existe un puntero que apuntan a un bloque de memoria
previamente reservada con malloc de tamaño (n * int), redimensionar dicha
memoria a un tamaño de (2 * n *int)*/

#include <stdio.h>
#include <stdlib.h>

// Hago una funcion que simule lo pedido como requisito previo

int* reservarMemoria(int n){
    int* direccion = malloc(sizeof(int) * n);
    return direccion;
}

int main(){
    const int n = 10;
    int* direccion = NULL;
    int* temporal = NULL;

    direccion = reservarMemoria(n);

    temporal = realloc(direccion,sizeof(int)*2*n);

    if (temporal != NULL){
        direccion = temporal;
        temporal = NULL;
    }
    else{
        printf("No se pudo modificar el tamaño de memoria\n");
    }

    free(direccion);

    return 0;
}