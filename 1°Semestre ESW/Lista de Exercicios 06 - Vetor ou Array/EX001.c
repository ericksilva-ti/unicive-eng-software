/*
Autor.......: Erick Felipy
Data........: 07/05/2026
Objetivo....: Ler um vetor A com 20 elementos inteiros. Calcular a soma S
*/
#include <stdio.h>

int main() {
    int x;
    int A[20];
    int S = 0;

    // Leitura do vetor
    for(x = 0; x < 20; x++) {
        printf("Digite o numero % d: ", x + 1);
        scanf("%d", &A[x]);
    }

    // Cálculo da soma
    for(x = 0; x < 10; x++) {
        S += (A[x] - A[19 - x]);
    }

    printf("\n");
    printf("A soma que resulta em S e: %d\n", S);

    return 0;
}