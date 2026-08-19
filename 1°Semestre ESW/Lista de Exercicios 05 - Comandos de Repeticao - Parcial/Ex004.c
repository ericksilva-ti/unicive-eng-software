/*
Autor.....: Erick Felipy
Data......: 22/04/2026
Objetivo..: Apresentar todos os valores numéricos inteiros ímpares situados na faixa de 0 a 20
*/
#include <stdio.h>
int main(){
    //Variaveis
    int x; //x sera a variavel para os numeros

    printf("Os numeros impares de 1 a 20 sao:\n");

    for (x = 1; x <= 20; x++)
    {
        if (x % 2 != 0) //Codigo sera executado apenas quando x não for dividido exatamente por 2 
        {
            printf("O numero %d e impar\n", x);
        }
        
    }
    



    return 0;
}