/*
Autor...: Erick Felipy
Data....: 29/03/2026
Objetivo: Cadastro de um produto ( Nome, Valor, Quantidade, Retornar o calculo com o Nome e valor total)
*/
#include <stdio.h>
int main(){
    //Variaveis a Declarar
    float num1; //Pedir o primeiro numero da conta ao usuario
    float num2; //Pedir o segundo numero da conta ao usuario

    //Informar o valor dos numeros
    printf("Qual o primeiro numero: ");
    scanf("%f", &num1);
    printf("Qual o segundo numero.: ");
    scanf("%f", &num2);


    //Variaveis de calculo
    float soma = num1 + num2; //Variavel da soma
    float subt = num1 - num2; //Variavel da subtracao
    float mult = num1 * num2; //Variavel da multiplicacao
    float divi = num1 / num2; //Variavel da divisao
    printf("\n");
    printf("%f + %f = %.2f\n", num1, num2, soma);
    printf("%f - %f = %.2f\n", num1, num2, subt);
    printf("%f * %f = %.2f\n", num1, num2, mult);
    printf("%f / %f = %.2f\n", num1, num2, divi);


    return 0;
}