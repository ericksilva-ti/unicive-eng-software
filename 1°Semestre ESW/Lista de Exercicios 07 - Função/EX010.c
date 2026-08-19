/*
Aluno........: Erick Felipy
Data.........: 24/05/2026
Objetivo.....: Criar uma função que conte e retorne a soma dos elementos de uma matriz 
*/
#include <stdio.h>

int somarMatriz(int matriz[3][3]) {
    int soma = 0;
    for (int x = 0; x < 3; x++) {
        for (int y = 0; y < 3; y++) {
            soma += matriz[x][y];
        }
    }
    return soma;
}

int main() {
    int Matriz[3][3];
    
    printf("Digite os elementos da matriz 3x3:\n");
    for (int x = 0; x < 3; x++) {
        for (int y = 0; y < 3; y++) {
            printf("Elemento [%d][%d]: ", x, y);
            scanf("%d", &Matriz[x][y]);
        }
    }
    
    int resultado = somarMatriz(Matriz);
    printf("A soma dos numeros da matriz e igual a....: %d\n", resultado);
    
    return 0;
}