/*
Autor...: Erick Felipy
Data....: 26/03/2026
Objetivo: Operadores relasionais (if; else; else if)
*/

#include <stdio.h>
int main(){
    //Variaveis
    int idade;

    //Perguntar a idade
    printf("Qual a sua idade...: ");
    scanf("%d", &idade);

    //Uso das condições
    if (idade >= 18) //Vai verificar se o usuario é maior de idade
    {
        printf("Voce e maior de idade");
    }else if (idade < 18) //Vai verificar se o usuario é menor de idade
    {
        printf("Voce e menor de idade");
    }
     
    return 0;
}