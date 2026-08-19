/*
Aluno........: Erick Felipy
Data.........: 24/05/2026
Objetivo.....: Criar uma função que verifique se e impar ou par
*/
#include <stdio.h>
// Função responsavel por verificar se o numero e impar ou par
int ehPar(int numero)
{                        // Crio a variavel numero e atribuo um valor a ela que veio da função main
    if (numero % 2 == 0) // VErifica se o numero e par
    {
        printf("O numero que informou e par"); // Caso seja par, retorna o printf
        return 1;                              // Retorna 1
    }
    else
    {
        printf("O numero que informou e impar"); // Se o if acima for falso, ele retorna impar
        return 0;                                // Retorna 0
    }
}

int main()
{
    int num;

    printf("Qual numero procura verificar...: "); // Pergunto o numero ao usuario
    scanf("%d", &num);
    printf("\n\n");
    ehPar(num); // Chamo a função e envio um valor a ela
    printf("\n");
}