/*
Autor.....:Erick Felipy
Data:.....:26/03/2026
Objetivo..:Desenvolver um algoritmo capaz de processar dados cadastrais e realizar cálculos de folha de pagamento, aplicando atualizações percentuais sucessivas e retenções tributárias sobre o salário de um funcionário.
*/

#include <stdio.h>
int main()
{
    // Varaiveias a declarar
    char nome[40]; //Nome da pessoa, limite de 40 posições
    int idade;
    char cargo[40]; //Cargo da pessoa, limite de 40 posições

    //Variaveis de calculo
    float salarioBruto;
    float reajuste;
    float salarioReaju;
    float gratificacao;
    float SalaMaisGrati;
    float desconto;
    float SalarioLiq;



    // Pedindo os dados ao usuario
    printf("Qual o seu nome.........: ");
    scanf("%s", &nome);
    printf("Qual a sua idade........: ");
    scanf("%d", &idade);
    printf("Qual o seu cargo........: ");
    scanf("%s", &cargo);
    printf("Qual o seu salario bruto: R$");
    scanf("%f", &salarioBruto);
    printf("\n");
    printf("\n");

    // Fazendo o reajuste e mostrando do salario bruto
    reajuste = salarioBruto * 0.38; //Calculando o reajuste de 38% sobre o salario bruto
    salarioReaju = salarioBruto + reajuste; //Valor do Salario Bruto com o Reajuste
    printf("O reajuste sera de............: R$%.2f\n", reajuste);
    printf("Salario Bruto ficou...........: R$%.2f\n", salarioReaju);

    // Mostrando quanto é a gratificação e quanto ficara
    gratificacao = salarioReaju * 0.2; //Calculo da gratificação que o funcionario recebeu
    SalaMaisGrati = salarioReaju + gratificacao; //Valor do Salario Bruto reajustado, mais a gratificação
    printf("A gratificacaoo e de...........: R$%.2f\n", gratificacao);
    printf("O salario bruto ficou.........: R$%.2f\n", SalaMaisGrati);

    // Mostrando quanto é o desconto e quanto vai ficar
    desconto = SalaMaisGrati * 0.15; //Calculando o quanto foi o desconto de 15% sobre o salario bruto total
    SalarioLiq = SalaMaisGrati - desconto; //Quanto ficou apos o desconto do imposto de renda 
    printf("O desconto sera de............: R$%.2f\n", desconto);
    printf("O salario liquido sera de.....: R$%.2f\n", SalarioLiq);

    printf("\n");
    printf("\n");


/* Tentei fazer uma tabela, mas não funcionou    
    printf("+-----------------------------------------------------+\n");
    printf("|            Informacoes do Funcionario               |\n");
    printf("+-----------------------------------------------------|\n");
    printf("| Funcionario:%s                         |\n", nome);
    printf("| Cargo:.....:%s                         |\n", cargo);
    printf("+-----------------------------------------------------+\n");
    printf("|Salario Base..........:  R$%.2f           |\n", salarioBruto);
    printf("|Reajuste (38%%)........: +R$%.2f           |\n", reajuste);
    printf("|Gratificacao (20%%)....: +R$%.2f           |\n", gratificacao);
    printf("|Descontos (15%%).......: -R$%.2f           |\n", desconto);
    printf("+----------------------------------------------+\n");
    printf("|SALARIO LIQUIDO.......:  R$%.2f           |\n", SalarioLiq);
    printf("+----------------------------------------------+\n");

*/
    return 0;
}