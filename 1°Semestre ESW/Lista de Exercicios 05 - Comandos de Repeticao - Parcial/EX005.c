/*
Autor.....: Erick Felipy
Data......: 23/04/2026
Objetivo..: Apresentar as potências de 3 variando de 0 a 15
*/
#include <stdio.h>
int main(){
    //Variaveis
    int x; //x sera o valor dos expoentes (0 a 15)
    int y; //resultados da potencia

    y = 1;

    for (x = 0; x <= 15; x++)
    {
        
        printf("3 ^ %d = %d\n",x, y);
        y = y * 3;

    }
    

    return 0;
}