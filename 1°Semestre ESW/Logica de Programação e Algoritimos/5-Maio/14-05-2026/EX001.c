/*
Aluno.........: Erick Felipy
Data..........: 14/05/2026
Objetivo......: Começo do uso de Funções; Exercicio par ou impar
*/
#include <stdio.h>
void ehPar(int num){
    if (num % 2 == 0)
    {
        printf("O numero ehPar com toda a certeza");
    }else if (num % 2 != 0)
    {
        printf("O numero de sua escolha nao e par, ele e um numero de classificacao impar");
    }
}



//Função main sempre abaixo de tudo
int main(){
    int numero;
    printf("Informe um numero de sua escolha.....: ");
    scanf("%d", &numero);
    
    printf("\n\n");

    ehPar(numero);

    return 0;
}
