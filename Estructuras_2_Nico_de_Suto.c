#include <stdio.h>
char end;
typedef struct alumno {
    char nombre[30];
    int edad;
    int año;
} alumno;

int main()
{
    alumno alumnos[3];
    for(int i = 0; i < 3; i++)
    {
        printf("\nAlumno %d \n", i + 1);

        printf("Ingrese el nombre del alumno:\n");
        scanf("%29s", alumnos[i].nombre);

        printf("Ingrese la edad del alumno:\n");
        scanf("%d", &alumnos[i].edad);

        printf("Ingrese año:\n");
        scanf("%d", &alumnos[i].año);
    }

    for(int i = 0; i < 3; i++)
    {
        printf("\nAlumno %d\n", i + 1);
        printf("Nombre: %s\n", alumnos[i].nombre);
        printf("Edad: %d\n", alumnos[i].edad);
        printf("Año: %d\n", alumnos[i].año);
    }

    for(int i = 0; i < 3; i++)
    {
        printf("\n¿Desea cambiar los datos del alumno %d (s-n)?\n", i + 1);
        scanf(" %c", &end);

        if(end == 's')
        {
            printf("Ingrese el nuevo nombre:\n");
            scanf("%29s", alumnos[i].nombre);

            printf("Ingrese la nueva edad:\n");
            scanf("%d", &alumnos[i].edad);

            printf("Ingrese el nuevo año:\n");
            scanf("%d", &alumnos[i].año);
        }
    }
    for(int i = 0; i < 3; i++)
    {
        printf("\nAlumno %d\n", i + 1);
        printf("Nombre: %s\n", alumnos[i].nombre);
        printf("Edad: %d\n", alumnos[i].edad);
        printf("Año: %d\n", alumnos[i].año);
    }
    return 0;
}
