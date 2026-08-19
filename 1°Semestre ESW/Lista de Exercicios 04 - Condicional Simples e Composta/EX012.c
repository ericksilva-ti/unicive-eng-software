/*
Autor...: Erick Felipy
Data....: 08/04/2026
Objetivo: Identificação de Números Primos 
*/
#include <stdio.h>

int main() {
    int numero, i;
    int divisores = 0;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &numero);


    if (numero < 2) {
        printf("O numero nao e primo\n");
    } else {

        for (i = 1; i <= numero; i++) {
            if (numero % i == 0) {
                divisores++;
            }
        }

        if (divisores == 2) {
            printf("Esse e um numero primo\n");
        } else {
            printf("Nao e um numero primo\n");
        }
    }

    return 0;
}