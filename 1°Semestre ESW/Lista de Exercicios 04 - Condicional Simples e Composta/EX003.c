/*
Autor...: Erick Felipy
Data....: 06/04/2026
Objetivo: Menor e Maior Número 
*/
#include <stdio.h>
int main(){
    int num1;
    int num2;
    int num3;
    int numMaior;
    int numMenor;

    printf("Qual sera o primiro numero.:");
    scanf("%d", &num1);
    printf("Qual sera o segundo numero.:");
    scanf("%d", &num2);
    printf("Qual sera o terceiro numero:");
    scanf("%d", &num3);

    numMaior = num1; //Aqui estamos declarando que o maior numero vai ser o numero 1
    numMenor = num1; //Aqui estamos declarando que o menor numero vai ser o numero 1

    if (num2 > numMaior) //Caso o "numero 2" seja maior que o "numero 1", a variavel passa a ter o valor do "numero 2"
    {
        numMaior = num2; //agora numero maior vale "numero 2"

    } else if (num2 < numMenor) //Caso seja menor que o atual "menor numero", passara a ter o valor do "numero 2"
    {
        numMenor = num2; //agora numero menor tem o valor do "numero 2"
    }
    if (num3 > numMaior) //Caso o "numero 3" seja maior que o "numMaior" atual, a variavel passa a ter o valor do "numero 3"
    {
        numMaior = num3; //agora numero maior vale "numero 3"

    } else if (num3 < numMenor)
    {
        numMenor = num3;
    }
    

    //Informar o maior numero e o menor
    printf("O maior numero e:  %d\n", numMaior);
    printf("O maior numero e:  %d\n", numMenor);


    return 0;
}