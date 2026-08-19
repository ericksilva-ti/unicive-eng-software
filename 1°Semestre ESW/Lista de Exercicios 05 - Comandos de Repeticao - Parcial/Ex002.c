/*
Autor.....: Erick Felipy
Data......: 22/04/2026
Objetivo..: Apresentar os resultados de uma tabuada de um número qualquer
*/
#include <stdio.h>
int main(){
    //Variaveis
    int x; //Variavel x ira receber um valor depois
    int y; //Valor fixo da tabuada de 1 a 20

    printf("Deseja saber a tabuada de qual numero: ");
    scanf("%d", &x);

    printf("TABUADA DO NUMERO %d\n", x);
    for (y = 1; y <= 20; y++) //y tera os valores de 1 a 20
    {
        printf("%d x %d = %d\n",x, y, x * y);
    }
    

    return 0;
}