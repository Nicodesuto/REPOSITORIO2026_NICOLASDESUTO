#include <stdio.h>

char end;

typedef struct paciente {
    int edad;
    char iniciales[5];
    char sangre[5];
    float altura;
} paciente;

paciente paciente1;

void cambio()
{
    int opcion;

    printf("Que desea cambiar?\n");
    printf("1- Edad\n");
    printf("2- Iniciales\n");
    printf("3- Tipo de sangre\n");
    printf("4- Altura\n");
    scanf("%d", &opcion);

    if(opcion == 1){
        printf("Ingrese la nueva edad:\n");
        scanf("%d", &paciente1.edad);
    }
    else if(opcion == 2){
        printf("Ingrese las nuevas iniciales:\n");
        scanf("%4s", paciente1.iniciales);
    }
    else if(opcion == 3){
        printf("Ingrese el nuevo tipo de sangre:\n");
        scanf("%4s", paciente1.sangre);
    }
    else if(opcion == 4){
        printf("Ingrese la nueva altura:\n");
        scanf("%f", &paciente1.altura);
    }
}

int main()
{
    printf("Ingrese la edad:\n");
    scanf("%d", &paciente1.edad);

    printf("Ingrese las iniciales:\n");
    scanf("%4s", paciente1.iniciales);

    printf("Ingrese el tipo de sangre:\n");
    scanf("%4s", paciente1.sangre);

    printf("Ingrese la altura:\n");
    scanf("%f", &paciente1.altura);

    printf("Edad: %d\n", paciente1.edad);
    printf("Iniciales: %s\n", paciente1.iniciales);
    printf("Tipo de sangre: %s\n", paciente1.sangre);
    printf("Altura: %.2f\n", paciente1.altura);

    do{
        printf("Desea cambiar algo (s-n)?\n");
        scanf(" %c", &end);

        if(end == 's'){
            cambio();

            printf("Edad: %d\n", paciente1.edad);
            printf("Iniciales: %s\n", paciente1.iniciales);
            printf("Tipo de sangre: %s\n", paciente1.sangre);
            printf("Altura: %.2f\n", paciente1.altura);
        }
        else if(end == 'n'){
            return 0;
        }

    }while(end != 'n');

    return 0;
}
