#include <stdio.h>

int main()
{
    const int moveTower = 5;
    const int moveBishop = 5;
    const int moveQueen = 8;

    // BLOCO DA DAMA
    printf("\n***Movimento da Dama***\n");
    for (int i = 0; i < moveQueen; i++)
    {   printf("Esquerda\n");   }

    // BLOCO DO BISPO
    printf("\n***Movimento do Bispo***\n");
    for (int i = 0; i < moveBishop; i++)
    {   printf("Superior Direita\n");   }

    // BLOCO DA TORRE
    printf("\n***Movimento da Torre***\n");
    for (int i = 0; i < moveTower; i++)
    {   printf("Direita\n");    }

    printf("\n");
    return 0;
}