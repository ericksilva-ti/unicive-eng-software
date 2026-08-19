/*
Aluno....: Erick Felipy
Data.....: 16/04/2026
Objetivo.: Mostrar os numeros impares de 0 a 20
*/
#include <stdio.h>
int main()
{
    int x;
    printf("NUMEROS IMPARES ATE 20\n");

    for (x = 0; x < 20; x++)
    {
        if (x % 2 != 0)
        {
            printf("%d e impar\n", x);
        }
    }

    return 0;
}
