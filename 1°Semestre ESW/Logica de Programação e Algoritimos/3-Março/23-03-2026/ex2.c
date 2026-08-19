/*
Autor:--:Erick Felipy
Data:---:23/03/2026
Objetivo: Mini calculadora
*/
#include <stdio.h>

int main() {
    //Mini Calculadora
    int num1;
    int num2;
    int resultado;

    //Perguntar os numeros
    printf("Qual o primiro numero?\n");
    scanf("%d", &num1);
    printf("Qual o segundo numero?\n");
    scanf("%d", &num2);

    //soma dos numeros
    resultado = num1 + num2;
    printf("A soma dos dois numeros é.....................:%d\n", resultado);
   
    //subtração dos numeros
    resultado = num1 - num2;
    printf("A subtração dos dois numeros é................:%d\n", resultado);
   
    //multiplicação dos numeros
    resultado = num1 * num2;
    printf("A multiplicação dos dois numeros é............:%d\n", resultado);
   
    //divisão dos numeros
    resultado = num1 / num2;   
    printf("O quociente da divisão dos dois numeros é.....:%d\n", resultado);
   
    //resto dos numeros
    resultado = num1 % num2;  
    printf("O resto da divisão dos dois numeros é.........:%d\n"), resultado;

    
    return 0;
}

