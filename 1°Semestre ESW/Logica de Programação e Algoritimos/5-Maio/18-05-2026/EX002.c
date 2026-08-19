/*
Aluno............: Erick Felipy
Data.............: 18/05/2026
Objetivo.........: Usando a função para retornar um resultado de uma soma
*/
#include <stdio.h>
int soma(int Nu1, int Nu2){
    return Nu1 + Nu2;
}
int main(){
    int Num1;
    int Num2;
    int Resul;

    printf("Qual o valor do primeiro numero.....: ");
    scanf("%d", Num1);
    printf("Qual o valor do segundo numero......: ");
    scanf("%d", Num2);

    Resul=soma(Num1, Num2);
    

    printf("A resposta da soma e................: %d", Resul);
}