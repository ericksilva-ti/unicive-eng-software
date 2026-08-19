/*
Autor.....: Erick Felipy
Data......: 25/04/2026
Objetivo..: Armazenamento e Análise de Cargos e Salários 
*/
#include <stdio.h>
#include <string.h> // Esta biblioteca permite copiar o conteudo de uma variavel char para outra, foi o unico jeito que achei para resolver o exercicio;
int main(){
    //variaveis
    int x; //Variavel do looping no for
    char MaiorCargo[40]; //A variavel ira armazenar o cargo de maior salario;
    float MaiorSal = 0; //A variavel que ira armazenar o maior salario;
    

    char Cargo[40]; //Ira armazenar os cargo;
    float Salario; //ira armazenar os salarios;

    for (x = 1; x <= 10; x++)
    {
        printf("Me informe o seu cargo....: ");
        scanf("%s", Cargo);
        printf("Me informe o seu salario..: R$");
        scanf("%f", &Salario);
        printf("\n");

        if (Salario > MaiorSal )
        {
            strcpy(MaiorCargo, Cargo); 
            MaiorSal = Salario;
        }
        
    }
    printf("O maior cargo e......: %s\n", MaiorCargo);
    printf("O maior salario e....: R$%.2f\n", MaiorSal);
    
    return 0;
}