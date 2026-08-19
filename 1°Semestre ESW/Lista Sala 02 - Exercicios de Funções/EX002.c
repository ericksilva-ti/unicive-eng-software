/*
Aluno........: Erick Felipy
Data.........: 02/06/2026
Objetivo.....: Calculadora de IMC
*/
#include <stdio.h>
float calcularIMC(float peso, float altura) {
    return peso / (altura * altura);
}

void classificarIMC(float imc) {
    printf("O seu e IMC..........: %.2f\n", imc);
    printf("A sua classificacao e: ");

    if (imc < 18.5) {
        printf("Abaixo do peso\n");
    } 
    else if (imc >= 18.5 && imc <= 24.9) {
        printf("Peso normal\n");
    } 
    else if (imc >= 25.0 && imc <= 29.9) {
        printf("Sobrepeso\n");
    } 
    else {
        printf("Obesidade\n");
    }
}

int main() {
    float Peso;
    float Altura;
    float IMC;

    printf("Informe o seu peso(kg) atual...: ");
    scanf("%f", &Peso);

    printf("Informe a sua altura(m) atual..: ");
    scanf("%f", &Altura);
    printf("\n");

    IMC = calcularIMC(Peso, Altura);
    classificarIMC(IMC);

    return 0;
}