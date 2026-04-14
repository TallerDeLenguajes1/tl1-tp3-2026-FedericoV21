#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define CANT_ALUMNOS 5

void MostrarPersonas(char *nombres[], int cantidad){
    for(int i= 0; i<cantidad; i++){
        printf("Nombre %d : %s \n", (i + 1), nombres[i]);
    }
}

int main(){

    char *nombresAlumnos[CANT_ALUMNOS];
    char buff[50];

    for(int i = 0; i < CANT_ALUMNOS; i++){
        printf("Ingrese el nombre del alumno:");
        scanf("%s", buff);

        nombresAlumnos[i] = (char *)malloc(sizeof(char)*strlen(buff));
        strcpy(nombresAlumnos[i], buff);
    }

    MostrarPersonas(nombresAlumnos, CANT_ALUMNOS);

    return 0;
}