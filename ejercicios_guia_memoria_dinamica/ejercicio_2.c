/*2) Escribir un programa el cual reserve memoria dinámica para almacenar una
cierta cantidad de números enteros (n * int), este valor n debe ser ingresado por
el usuario. Luego solicitarle que ingresé n valores enteros ingresados de a uno y
almacenarlos en la memoria previamente reservada. Mostrar luego todos los
valores ingresados. Liberar la memoria reservada al finalizar el programa.*/

#include <stdio.h>
#include <stdlib.h>

int main(){
    int ml; //ml es el maximo logico
    int* numeros = NULL;

    printf("Ingrese la cantidad de numeros enteros a ingresar\n");
    scanf("%d",&ml);

    numeros = malloc(sizeof(int) * ml);

    if(numeros != NULL){
        for(int i = 0 ; i < ml ; i++){
            printf("Ingrese el numero de la posicion %d\n",i+1);
            scanf("%d",&numeros[i]);
        }
        for(int i = 0 ; i < ml ; i++){
            printf("El numero de la posicion %d vale: %d\n",i+1,numeros[i]);
        }
    }
    else
        printf("No se pudo reservar el espacio de memoria en el Heap");

    free(numeros);

    return 0;
}