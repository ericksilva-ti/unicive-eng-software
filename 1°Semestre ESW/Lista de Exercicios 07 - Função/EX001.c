/*
Aluno........: Erick Felipy
Data.........: 20/05/2026
Objetivo.....: Criar uma função que retorne uma mensagem de boas vindas ao usuario
*/
#include <stdio.h>
//Esta sera a função que ira armazenar a parte do codigo que desejara boas vindas ao usuario
void mensagemBoasVindas(nome){ //Entre parentes é a variavel sendo criada e recebendo o valor da função main
    //mensagem de boas vindas
    printf("\n\nOla %s, seja muito bem-vindo ao meu codigo\n", nome);
    printf("Espero que goste");
    return;
}
//Função main, onde executara o codigo
int main(){
    char name[20]; //Variavel que ira armazenar o nome

    printf("Poderia me dizer com quem tenho o prazer de conversar....: "); //Perguntando ao usuario qual o nome dele
    scanf("%s", &name);

    mensagemBoasVindas(name); //ANesta linha estou chamando a função de Boas vindas para o codigo principal, entre parenteses está informando que o valor da variavel nome será mandada para a função de boas vindas
    return 0;
}