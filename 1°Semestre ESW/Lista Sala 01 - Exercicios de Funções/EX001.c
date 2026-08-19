/*
Aluno........: Erick Felipy
Data.........: 21/05/2026
Objetivo.....: Criar uma função que retorne a subtração de dois numeros
*/
#include <stdio.h>
//Função responsavel por calcular a subtração entre dois numeros
int subtrair(int Nu1, int Nu2){ //Cria variaveis para armazenar um valor vindo da função main
    int Resutado = Nu1 - Nu2; //Variavel responsavel por calculara a subtração e armazenar o resultado
    return Resutado; //A variavel Resultado retornara a função main
}
int main(){
    int Num1; //Variavel do primeiro numero
    int Num2; //Variavel do segundo numero
    int Resu;
   
    //Perguntando ao usuario os numeros desejados para calculo
    printf("Diga-me o valor do primeiro numero....: ");
    scanf("%d", &Num1);
    printf("Diga-me o valor do segundo numero.....: ");
    scanf("%d", &Num2);

    printf("\n\n");

    Resu = subtrair(Num1, Num2); //A variavel "Resu" recebera um valor que sera retornado da função subtrair
    //Mostrando ao usuario o resultado da conta
    printf("O resultado de %d - %d e igual a....: %d", Num1, Num2, Resu);
    return 0;
}