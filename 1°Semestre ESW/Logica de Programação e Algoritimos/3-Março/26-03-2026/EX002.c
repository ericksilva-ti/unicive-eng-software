/*
Autor...: Erick Felipy
Data....: 26/03/2026
Objetivo: Verificar se o numero é maior ou menor 5
*/

#include <stdio.h>
int main(){
    //Variaveis
    int numero;


    //Verificar se o numero é maior ou menor
    printf("Qual a seu numero...: ");
    scanf("%d", &numero);

    //Uso das condições
    if (numero > 5) //Vai verificar se o numero do usuario é maior que 5
    {
        printf("Seu numero e maior que 5");
    }else if (numero < 5) //Vai verificar se o numero do usuario é menor que 5
    {
        printf("Seu numero e menor que 5");
    }else{
        printf("Seu numero e igual a 5");
    }
    
    return 0;
}