/*
Autor:--:Erick Felipy
Data:---:23/03/2026
Objetivo: Reforço impar ou par
*/
#include <stdio.h>

int main() {
    int numero;
    printf("Qual seu numero: ");
    scanf("%d", &numero);
    if (numero % 2 == 0){
        printf("É um numero par");
    }else{
        printf("número impar");
    }

    return 0;
}