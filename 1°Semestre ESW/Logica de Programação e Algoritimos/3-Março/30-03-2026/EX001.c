/*
Autor...: Erick
Data....: 30/03/2026
Objetivo: Identificar numeros (Impar, Par ou multiplo)
*/
#include <stdio.h>
int main() {
    //Declaraando as Variaveis
    int numero;

    //Informar valores
    printf("Digite um numero...: ");
    scanf("%d", &numero);

    if (numero % 2 == 0) // verifica se o numero é par, caso de falso retorna impar
    {
        printf("O numero e par\n");
    } else {
        printf("O numero e impar\n");
    } 
    
    if (numero % 3 == 0) // verifica se o numero é multiplo de 3
    {
        printf("O numero e multiplo de 3\n");
    }

    if (numero % 5 == 0) // verifica se o numero é multiplo de 5
    {
        printf("O numero e multiplo de 5\n");
    }

    if (numero % 7 == 0) // verifica se o numero é multiplo de 7
    {
        printf("O numero e multiplo de 7\n");
    }
    
    
    return 0;
}

