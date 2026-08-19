/*
Autor...: Erick Felipy
Data....: 29/03/2026
Objetivo: Cadastro de aluno ( Nome, Email, senha e ra, depois de cadastrar, retornar todos )
*/
#include <stdio.h>
int main(){
    //Variaveis a declarar
    char nome[28]; //Variavel de nome com maximo de 45 digitos
    char email[120]; //Variavel de email com maximo de 50 digitos
    char senha[25]; //Variavel de senha com maximo de 25 digitos
    int ra;

    //Informar os valores a variavel
    printf("Qual o seu nome......................: ");
    scanf("%s", &nome);
    printf("Qual e o seu email...................: ");
    scanf("%s", &email);
    printf("Qual e a sua senha(Maximo 25 digitos): ");
    scanf("%s", &senha);
    printf("Qual e o seu ra......................: ");
    scanf("%d", &ra);
    printf("\n");

    //Mostras os dados que foram cadastrados
    printf("Seus dados sao esses\n\n");
    printf("Nome.: %s\n", nome);
    printf("Email: %s\n", email);
    printf("Senha: %s\n", senha);
    printf("RA...: %d\n", ra);
    
    return 0;
}