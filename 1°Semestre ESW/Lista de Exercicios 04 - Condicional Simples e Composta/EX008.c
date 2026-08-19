/*
Autor...: Erick Felipy
Data....: 08/04/2026
Objetivo: Desconto de INSS e IR no Salário
*/
#include <stdio.h>

int main() {
    float salBru;
    float inss;
    float ir;
    float salLiq;

    printf("Informe o salario bruto: R$ ");
    scanf("%f", &salBru);

    //Cálcular o valor do INSS
    if (salBru <= 1570.00) {
        inss = salBru * 0.08;
    } else {
        inss = salBru * 0.09;
    }

    //Calcular o valor do Imposto de Renda
    if (salBru <= 2000.00) {
        ir = 0; //Caso o salrio bruto seja menor que "2000.01", o usuario nao paga Imposto de Renda
    } else if (salBru >= 2000.01 && salBru <= 3000.00) {
        ir = salBru * 0.075;
    } else {
        ir = salBru * 0.15;
    }

    //Calcular quanto e o salrio liquido
    salLiq = salBru - inss - ir;

    //Informar os dados
    printf("Salario Bruto: R$ %.2f\n", salBru);
    printf("Desconto INSS: R$ %.2f\n", inss);
    printf("Desconto IR:   R$ %.2f\n", ir);
    printf("\n");
    printf("Salario Liquido: R$ %.2f\n", salLiq);

    return 0;
}