/*
Autor....: Erick Felipy
Data.....: 26/04/2026
Objetivo.: Pedir 15 numeros e somar o total
*/
#include <stdio.h>
int main(){
    int x;
    int y;
    int soma = 0;


    for (x = 1; x <= 15; x++)
    {
        printf("Informe um valor..: ");
        scanf("%d", &y);

        soma = y + soma;
        
    }

    printf("A soma dos numeros e %d",soma);
    
    return 0;
}