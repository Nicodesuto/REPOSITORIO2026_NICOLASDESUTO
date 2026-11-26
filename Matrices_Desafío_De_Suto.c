
#include <stdio.h>

int AND[4][3] = {
    {0, 0, 0},
    {0, 1, 0},
    {1, 0, 0},
    {1, 1, 1}
};

int OR[4][3] = {
    {0, 0, 0},
    {0, 1, 1},
    {1, 0, 1},
    {1, 1, 1}
};

int XOR[4][3] = {
    {0, 0, 0},
    {0, 1, 1},
    {1, 0, 1},
    {1, 1, 0}
};

int NAND[4][3] = {
    {0, 0, 1},
    {0, 1, 1},
    {1, 0, 1},
    {1, 1, 0}
};

void imprimir()
{
    printf("\nTabla de verdad AND\n");
    printf("A\tB\tS\n");

    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 3; j++){
            printf("%d\t", AND[i][j]);
        }
        printf("\n");
    }

    printf("\nTabla de verdad OR\n");
    printf("A\tB\tS\n");

    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 3; j++){
            printf("%d\t", OR[i][j]);
        }
        printf("\n");
    }

    printf("\nTabla de verdad XOR\n");
    printf("A\tB\tS\n");

    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 3; j++){
            printf("%d\t", XOR[i][j]);
        }
        printf("\n");
    }

    printf("\nTabla de verdad NAND\n");
    printf("A\tB\tS\n");

    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 3; j++){
            printf("%d\t", NAND[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    imprimir();

    return 0;
}
