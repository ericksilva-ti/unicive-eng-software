/*
Aluno........: Erick Felipy
Data.........: 02/06/2026
Objetivo.....: Verificação de Número Primo
*/
#include <stdio.h>
int ehPrimo(int numero) {
    if (numero <= 1) {
        return 0;
    }

    for (int x = 2; x <= numero / 2; x++) {
        if (numero % x == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int Num;
    int Resp;

    printf("Informe um numero inteiro positivo..: ");
    scanf("%d", &Num);
    printf("\n");

    Resp = ehPrimo(Num);

    if (Resp == 1) {
        printf("O numero %d e primo.\n", Num);
    } 
    else {
        printf("O numero %d nao e primo.\n", Num);
    }

    return 0;
}