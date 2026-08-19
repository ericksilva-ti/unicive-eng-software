/*
Autor....: Erick Felipy
Data.....: 26/04/2026
Objetivo.: Mostrar a temperatura em Celcius e Farenheit, de 10 em 10 graus celsius até 100 (10 20 30 40 50 60 70 60 80 90 100)
*/
#include <stdio.h>
int main(){
    int c;
    float f;
    for (c = 10; c <= 100; c+=10)
    {
        if (c % 10 == 0)
        {
            f = (9 * c + 160) / 5;
            printf("%d graus Celsius = %.1f graus Fahrenheit\n", c, f);
        }
        
    }
    
    return 0;
}