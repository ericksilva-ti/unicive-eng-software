/*
Aluno.....: Erick
Data......: 03/08/2026
Objetivo..: Revisar os conteudos do semestre passado
*/


//CODIGO SIMPLES DE CALCULO DE SOMA   
#include <stdio.h>
int main(){
    //VARIAVEIS
    int x; //Variavel que ira armazenar o valor que x ira receber
    int y; //Variavel que ira armazenar o valor que y ira receber

    int resultado; //Variavel que ira armazenar o valor da soma de x + y

    //Pergunta ao usuario quais numeros ele quer somar
    printf("Qual sera o primeiro numero..: ");
    scanf("%d", &x);

    printf("Qual sera o segundo numero...: ");
    scanf("%d", &y);

    //SOMA DOS NUMEROS ESCOLHIDOS PELO USUARIO

    //Esta chamando a variavel "resultado" e atribuindo o valor a ela
    resultado = x + y; 

    //MOSTRAR O RESULTADO AO USUARIO
    printf("Os numeros que voce escolheu sao..: %d e %d\n", x , y); //Lembra ao usuario os numeros escolhidos
    printf("O resultado da soma e.............: %d\n", resultado); //Mostra ao usuario o resultado
    printf("O calculo usado foi esse..........: %d + %d = %d\n", x, y, resultado); //Mostra qual foi a conta
    return 0;
}