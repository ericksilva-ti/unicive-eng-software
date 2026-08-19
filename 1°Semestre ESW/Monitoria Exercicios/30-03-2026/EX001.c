/*
Autor...: Erick Felipy
Data....: 29/03/2026
Objetivo: Cadastro de um produto ( Nome, Valor, Quantidade, Retornar o calculo com o Nome e valor total)
*/
#include <stdio.h>
int main(){
    //Variaveis a Declarar
    char nome[25];
    float Valor; //Variavel que ira armazenar quanto o produto ira custar
    int Quantidade; //Varaivel que ira armazenar quanto desse produto ira pegar
    float ValorTotal; //Variavel do preco final pago (Quantidade x Preco)

    //Pedir os valores ao usuario
    printf("Cadastre um Produto\n");
    printf("\n");
    printf("Qual o nome desse produto..................: ");
    scanf("%s", &nome);
    printf("Qual o valor pago por cada um produto......: R$");
    scanf("%f", &Valor);
    printf("Qual a quantidade de produtos que ira pegar: ");
    scanf("%d", &Quantidade);
    printf("\n");
    printf("===========================================\n");
    printf("\n");

    //Informar ao cliende os detalhes (Nome e total)
    ValorTotal = Valor * Quantidade;
    printf("Produto...............................: %s\n", nome);
    printf("O valor total pago por %d produto(s) e: R$%.2f\n", Quantidade, ValorTotal);
    
    return 0;
}