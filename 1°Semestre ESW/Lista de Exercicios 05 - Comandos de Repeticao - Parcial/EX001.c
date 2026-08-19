/*
Autor.....: Erick Felipy
Data......: 22/04/2026
Objetivo..: Apresentar o quadrado dos números inteiros de 15 a 200
*/
#include <stdio.h>
int main(){
    //Variaveis
    int x; //Variavel x ira receber um valor depois

    for (x = 15; x < 200; x++) //x recebe valor de 15; x tem valor maximo ate 200,
    {
        printf("O quadrado de %d: %d\n",x, x * x);
    }
    

    return 0;
}