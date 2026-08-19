/*
Autor.....: Erick Felipy
Data......: 22/04/2026
Objetivo..: Elaborar um programa que apresente no final o somatório dos valores pares existentes na faixa de 1 até 500
*/
#include <stdio.h>
int main(){
    //Variaveis
    int x; //x sera a variavel para os numeros
    int y = 0; //y ira guardar os numeros pares


    printf("Numeros pares de 1 a 500\n");
    for (x = 1; x <= 500; x++)
    {
        if (x % 2 == 0)//se o numero tiver divisao exata por 2, ele sera par; 
        {
            printf("O numero %d e par\n", x); //Informando ao usuario os numeros pares
            
            y = x + y; //Conforme x vai mudando de valor, ele acrescenta todos os valores pares a variavel y, que ao final informara o total
        }
    }
    printf("A soma dos numeros pares de 1 a 500 e %d", y); //O total de numeros pares e 62.750


    return 0;
}