/*
Autor...: Erick Felipy
Data....: 07/04/2026
Objetivo: Par ou Impar
*/
#include <stdio.h>

int main() {
    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    if (numero % 2 == 0) {
        printf("Saida: Par\n");
    }else {
        printf("Saida: Impar\n");
    }

    return 0;
}