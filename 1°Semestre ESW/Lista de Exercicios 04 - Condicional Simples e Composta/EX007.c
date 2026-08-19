/*
Autor...: Erick Felipy
Data....: 07/04/2026
Objetivo: Cálculo de Gratificação por Vendas 
*/
#include <stdio.h>

int main() {
    float SalaFixo; 
    float VendTot;  
    float comissao;
    float SalaFinal;
    float gratificacao = 0; //Esta declarada como zero, porque o usuario pode receber ou nao


    printf("Salario fixo..............: R$ ");
    scanf("%f", &SalaFixo);

    printf("Qual foi o total de vendas: R$ ");
    scanf("%f", &VendTot);

    //Cálculo da comissão de 5%
    comissao = VendTot * 0.05;

    //Ver se o usuario possui direito a gratificação
    if (VendTot > 1000) {
        gratificacao = 150.00;
    }

    //Calcular quanto ele recebera 
    SalaFinal = SalaFixo + comissao + gratificacao;

    //Informar ao usuario
    printf("Comissao: R$ %.2f\n", comissao);
    printf("Gratificacao: R$ %.2f\n", gratificacao);
    printf("Salario Final: R$ %.2f\n", SalaFinal);

    return 0;
}