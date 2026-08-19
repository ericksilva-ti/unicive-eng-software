/*
Autor.....:Erick Felipy
Data:.....:28/03/2026
Objetivo..: Salario de um funcionario
*/

#include <stdio.h>
int main (){
    //Variaveis declaradas
    char nome[20];
    int ValHora = 12;
    int ValDep = 40;
    
    //Variaveis a declarar
    int NumHora; //Numero de horas trabalhadas
    int NumDep; //Numero de Dependentes que o funcionario tem
    int SalBru;
    float SalLiq;
    //Valor dos impostos sobre o salario bruto
    float inss = 0.085; //Inss de 8,5%
    float ir = 0.05; //Ir de 5%
    float ValInss;
    float ValIr;


    //Pedir as informações
    printf("Informe seu nome.....................: "); 
    scanf("%s", &nome);

    printf("Informe o numero de horas trabalhadas: "); //QUantas horas o usuario trabalhou no dia
    scanf("%d", &NumHora);

    printf("Informe o numero de dependentes......: "); //Quantos dependentes tem
    scanf("%d", &NumDep);

    printf("\n");
    printf("\n");

    //Informacoes e Resultados
    printf("O funcionario......: %s\n", nome);
    printf("Trabalhou por......: %d horas\n", NumHora);
    printf("Possui um total de : %d dependentes\n", NumDep);
    //Calculos e Resultados
    SalBru = (NumDep * ValDep) + (NumHora * ValHora);
    printf("O salario bruto foi de.............: R$%d\n", SalBru);

    ValInss = SalBru * inss;
    ValIr = SalBru * ir;
    printf("O valor do desconto do INSS sera de: R$%.2f\n", ValInss);
    printf("O valor do desconto do IR sera de..: R$%.2f\n", ValIr);
    printf("\n");
    printf("\n");
    SalLiq = SalBru - ValInss - ValIr;
    printf("Seu salario liquido sera de........: R$%.2f", SalLiq);

    return 0;  
}