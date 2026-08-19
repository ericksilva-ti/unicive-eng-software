/*
Aluno.....: Erick Felipy
Data......: 30/04/2026
Objetivo..: Array
*/

#include <stdio.h>
int main()
{
    int x;
    int idade[4];
    int nota[5];
    float media;
    float salario[6];

    // IDADES
    printf("INFIRME AS IDADES\n");
    for (x = 0; x < 4; x++)
    {
        printf("Idade...: ");
        scanf("%d", &idade[x]);
    }
    printf("\n");
    printf("Idades\n");
    printf("\n");

    for (x = 0; x < 4; x++)
    {
        printf("Idade..: %d\n", idade[x]);
    }

    printf("\n");
    printf("\n");

    // NOTAS
    printf("INFIRME AS NOTAS\n");
    for (x = 0; x < 5; x++)
    {
        printf("Nota...: ");
        scanf("%d", &nota[x]);
    }
    printf("\n");
    printf("Notas\n");
    printf("\n");

    for (x = 0; x < 5; x++)
    {
        printf("Nota..: %d\n", nota[x]);
    }

    media = (nota[0] + nota[1] + nota[2] + nota[3] + nota[4]) / 4;
    printf("A media e %f\n", media);

    printf("\n");
    printf("\n");

    // Salarios
    printf("INFIRME OS SALARIOS\n");
    for (x = 0; x < 6; x++)
    {
        printf("Salario...: ");
        scanf("%f", &salario[x]);
    }
    printf("\n");
    printf("SALARIOS\n");
    printf("\n");

    for (x = 0; x < 4; x++)
    {
        printf("Salario..: %.2f\n", salario[x]);
    }
    return 0;
}