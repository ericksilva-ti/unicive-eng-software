/*
Autor...: Erick Felipy
Data....: 07/04/2026
Objetivo: Ordenação de Números 
*/

#include <stdio.h>
int main(){
    int num1;
    int num2;
    int num3;
    int Abc;

    printf("Digite o primeiro numero..:");
    scanf("%d", &num1);
    printf("Digite o segundo numero...:");
    scanf("%d", &num2);
    printf("Digite o terceiro numero..:");
    scanf("%d", &num3);

    if (num1 > num2){
        Abc = num1; num1 = num2; num2 = Abc;
    }
    if (num1 > num3){
        Abc = num1; num1 = num3; num3 = Abc;
    }
    if (num2 > num3){
        Abc = num2; num2 = num3; num3 = Abc;
    }
    printf("\n");
    printf("Numeros na ordem crescente: %d, %d, %d\n", num1, num2, num3);

    return 0;
}