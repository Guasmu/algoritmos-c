/*
Realizar un programa que muestre los alumnos de forma ordenada por Nombre ascendente .
Suponer máximo 100 Alumnos.
*/
#include <stdio.h>
#include <string.h>
#define MAX_NOM 100
#define MAX 1000
typedef char string[MAX_NOM];
typedef struct  {
   int DNI;
   string Nombre;
   string Email; 
} Tregistro;

typedef Tregistro T_Tabla[MAX];

void cargarTabla(FILE *arch,T_Tabla tabla,int *ml){
    Tregistro reg;
    arch = fopen("arch","rb");
    fread(&reg, sizeof(reg),1,arch);
    for (int i = 0; i < *ml ; i++){
       tabla[i] = reg;
       fread(&reg, sizeof(reg),1,arch); 
    }
    fclose(arch);
}


void main(){
    FILE *Arch;
    FILE *ArchOrd;

    T_Tabla Tabla;
    int ml;
    CargarTabla(Arch, Tabla, &ml);
    OrdenarTabla(Tabla, ml);
    Mostrar (Tabla, ml);
    GuardarOrdenado (Tabla, ml, ArchOrd);
}