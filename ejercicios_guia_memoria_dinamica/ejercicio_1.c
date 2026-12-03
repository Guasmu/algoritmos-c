/*1) Escribir un programa el cual reserve memoria dinámica para almacenar un
número entero (int), le solicite al usuario el ingreso de un número y se asigna
dicho valor en la memoria reservada, luego mostrar dicho valor por pantalla
Liberar la memoria reservada al finalizar el programa*/

#include <stdio.h>
#include <stdlib.h>

int main(){

    int* numero = NULL;

    numero = malloc(sizeof(int));

    if(numero != NULL){
        printf("Ingrese un numero entero\n");
        scanf("%d",numero);

        printf("El numero ingresado es : %d\n",*numero);
    }
    else{
        printf("No se pudo reservar el espacio de memoria en el Heap");
    }
    free(numero);
    return 0;
}