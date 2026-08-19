/*********************************************************************
 Autor: Erick Felipy
 Data: 19/03/2026
 Objetivo: Entrada e saida de dados
 ********************************************************************/
#include <stdio.h>

int main() {
    //Variaveis
    int numero;    
    int idade;    
    float salario;    
    
    //Perguntar e Informar numero
    printf("Qual a seu numero favorito? ");
    scanf("%d", &numero);
    
    //Perguntar e Informar idade
    printf("Qual a seu idade? ");
    scanf("%d", &idade);
  
    //Perguntar e Armazenar o salario
    printf("Qual o seu salario dos sonhos? ");
    scanf("%f", &salario);

    printf("\n");
    printf("\n");
    
    
    //Informar as escolhas
    printf("Sua numero inteiro é %d\n", numero);
    printf("Sua idade é %d anos\n", idade); 
    printf("Seu salario apartir de hoje será de R$%.2f\n", salario);
    
    printf("\n");
    printf("\n");
    
    
    //Atividade 1
    char Nome[40];
    int Idade;
    char Cidade[20];
    
    printf("Qual seu nome? ");
    scanf("%s", &Nome);
    
    printf("Qual sua idade? ");
    scanf("%d", &Idade);
    
    printf("Qual a sua cidade? ");
    scanf("%s", &Cidade);
    
    printf("Seu nome é %s, você tem %d anos e esta morando atualmente em %s", Nome, Idade, Cidade);
    
    
    
    printf("\n");
    printf("\n");
    
    //Atividade 2
    int num1;
    int num2;
    
    printf("Primiro numero? ");
    scanf("%d", &num1);
    printf("Segundo numero? ");
    scanf("%d", &num2);
    printf("\n");
    printf("A soma do numero %d + %d = %d", num1, num2, num1 + num2);
    
    
    //Atividade 3
    
    
    return 0;
}