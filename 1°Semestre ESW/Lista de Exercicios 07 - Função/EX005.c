/*
Aluno........: Erick Felipy
Data.........: 24/05/2026
Objetivo.....: Criar uma função que retorne o maior numero
*/
#include <stdio.h>
//Função responsavel por ver quall o maior numero
maiorNumero(int Nu1, int Nu2){
    int maiorNumero = Nu1; //Variavel que armazena o maior numero
    //If Else que ira checar qual dos dois numeros e maior ou se sao iguais
    if (Nu1 > maiorNumero && Nu1 > Nu2)
    {
        maiorNumero = Nu1;
    } else if (Nu2 > maiorNumero && Nu2 > Nu1)
    {
        maiorNumero = Nu2;
    } else if (Nu1 == Nu2)
    {
        return printf("Os dois numero sao iguais (%d)", maiorNumero); //Retorna ao usuario caso ambos os numeros sejam os mesmos
    }
    
    
    
    return printf("O maior numero e...: %d", maiorNumero); //Apos toda a verificação o codigo retorna a mensagem a função main para informar ao usuario o resultado
}
int main(){
    int Num1;
    int Num2;

    //Pergunta ao usuario os numeros
    printf("Informe o primeiro numero...: ");
    scanf("%d", &Num1);
    printf("Informe o segundo numero....: ");
    scanf("%d", &Num2);
    printf("\n\n");

    maiorNumero(Num1, Num2); //Chama a função maior numero
    
}