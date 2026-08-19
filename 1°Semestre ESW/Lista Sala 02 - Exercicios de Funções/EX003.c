/*
Aluno........: Erick Felipy
Data.........: 02/06/2026
Objetivo.....: Sistema de Folha de Pagamento
*/
#include <stdio.h>
float calcularSalarioBruto(float horas, float valorHora) {
    return horas * valorHora;
}

float calcularDescontoINSS(float SalarioBruto) {
    if (SalarioBruto <= 1500.00) {
        return SalarioBruto * 0.08; // 8%
    } 
    else if (SalarioBruto > 1500.00 && SalarioBruto <= 3000.00) {
        return SalarioBruto * 0.10; // 10%
    } 
    else {
        return SalarioBruto * 0.12; // 12%
    }
}

float calcularSalarioLiquido(float salarioBruto, float desconto) {
    return salarioBruto - desconto;
}

int main() {
    float HoraTrab;
    float ValHora;
    float SalBruto;
    float DescINSS;
    float SalLiq;

    printf("Informe as suas horas trabalhadas..: ");
    scanf("%f", &HoraTrab);

    printf("Informe o valor da sua hora........: ");
    scanf("%f", &ValHora);
    printf("\n");

    SalBruto   = calcularSalarioBruto(HoraTrab, ValHora);
    DescINSS   = calcularDescontoINSS(SalBruto);
    SalLiq = calcularSalarioLiquido(SalBruto, DescINSS);

    printf("Salario Bruto...: R$ %.2f\n", SalBruto);
    printf("Desconto INSS...: R$ %.2f\n", DescINSS);
    printf("Salario Liquido.: R$ %.2f\n", SalLiq);

    return 0;
}