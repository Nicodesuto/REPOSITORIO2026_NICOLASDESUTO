#include <stdio.h>
char end;
typedef struct alumno {
    char nombre[30];
    int edad;
    int año;
} alumno;
void cambio(){
    alumno alumno1;
    printf("Ingrese el nombre del alumno:\n");
    scanf("%29s", alumno1.nombre);

    printf("Ingrese la edad del alumno:\n");
    scanf("%d", &alumno1.edad);

    printf("Ingrese año:\n");
    scanf("%d", &alumno1.año);

    printf("Nombre: %s\n", alumno1.nombre);
    printf("Edad: %d\n", alumno1.edad);
    printf("Año: %d\n", alumno1.año);
}
int main()
{
    cambio();
    do{
    printf("¿Desea cambiar algo (s-n)? %d");
    scanf(" %c", &end);
    if(end == 'n'){
        return 0;
    }
    else if (end == 's'){
        cambio();
    }
    }while (end!= 'n');
    return 0;
}
