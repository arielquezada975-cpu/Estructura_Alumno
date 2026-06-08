#include <stdio.h>
#include <string.h>

struct alumno {
    char nombre[50];
    int edad;
   
} ;

int main(int argc, char *argv[]) {
    struct alumno a1;

    strcpy(a1.nombre, "Jose");
    a1.edad = 20;

    printf("Ingrese el nombre del alumno: ");
    scanf("%s", a1.nombre);
    printf("Ingrese la edad del alumno: ");
    scanf("%d", &a1.edad);
    
    
    return 0;
}