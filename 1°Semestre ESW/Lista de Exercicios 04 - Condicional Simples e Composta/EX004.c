/*
Autor...: Erick Felipy
Data....: 07/04/2026
Objetivo: Cálculo de INSS
*/
#include <stdio.h>

int main() {
    float salario;
    float desconto;

    //Qual o salario do usuario
    printf("Digite o valor do salario: R$ ");
    scanf("%f", &salario);

    //Descobrir qual o desconto recebido
    if (salario <= 1570.00) {
        desconto = salario * 0.08;
    } 
    else {
        desconto = salario * 0.09;
    }

    printf("Desconto: R$ %.2f\n", desconto);

    return 0;
}