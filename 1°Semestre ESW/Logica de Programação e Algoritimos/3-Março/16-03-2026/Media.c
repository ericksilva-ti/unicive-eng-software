/******************************************************************************
Autor: Erick Felipy
Data: 16/03/2026
Objetivo: Solicitar 4 notas e mostrar a media
*******************************************************************************/

#include <stdio.h>

int main()
{
    // Declaramos as variaveis
    float n1;
    float n2;
    float n3;
    float n4;
    float media;
    
    // Atribimos os valores a cada variavel
    n1 = 5.4;
    n2 = 7.8;
    n3 = 8.4;
    n4 = 9.1;
    
    // Calculo usado para descobrir a media
    media = (n1 + n2 + n3 + n4)/4;
    
    printf("((%.2f + %.2f + %.2f + %.2f)/4) = %.2f \n", n1, n2, n3, n4, media );

    return 0;
}