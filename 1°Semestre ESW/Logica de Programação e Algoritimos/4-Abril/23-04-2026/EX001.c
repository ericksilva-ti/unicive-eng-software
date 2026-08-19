/*
Autor....: Erick Felipy
Data.....: 26/04/2026
Objetivo.: Fazer um programa que mostre todos os numeros que são divisiveis por 4, e o que não for pular
*/
#include <stdio.h>
int main(){
    int x;
    for (x = 1; x <= 200; x++)
    {
        if (x % 4 == 0)
        {
            printf("O numero %d e divisivel por 4\n", x);
        }
        
    }
    
    return 0;
}