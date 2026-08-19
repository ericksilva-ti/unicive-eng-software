/*
Autor....: Erick
Data.....: 04/08/2026
Objetivo.: Criar a tabela de comparativos usando o printf
*/
#include <stdio.h>
int main(){

    /*Revisao sobre o semestre passado
    Uma tabela feita para relembrar os operadores usados na linguagem*/
    printf("+----------------------------------------------+\n");
    printf("|        OPERADOR       |       SINTAXE        |\n");
    printf("+----------------------------------------------+\n");
    printf("|        Menor que      |        a < b         |\n"); // "<" usado para saber se a variavel "a" é menor que a variavel "b"
    printf("|   Menor ou igual que  |        a <= b        |\n"); // "<=" usado para saber se a variavel "a" é menor ou igual a variavel "b"
    printf("|        Maior que      |        a > b         |\n"); // ">" usado para saber se a variavel "a" é maior que a variavel "b"
    printf("|   Maior ou igual que  |        a >= b        |\n"); // ">=" usado para saber se a variavel "a" é maior ou igual a variavel "b"
    printf("|       Diferente de    |        a != b        |\n"); // "!=" usado para saber se a variavel "a" é diferente da variavel "b" (Elas não sao a mesma)
    printf("|        Igual a        |        a == b        |\n"); // "==" usado para saber se a variavel "a" possui o mesmo valor da variavel "b" (Se elas sao iguais)
    printf("|       Nao logico      |          !a          |\n"); // "!a" o simbolo de exclamacao antes da variavel, e usado para mudar o sentido da variavel (a logica), se a variavel e verdadeira, retorna falso e se e falsa ira retornar verdadeiro
    printf("|        E logico       |        a && b        |\n"); // "&&" usado para validar se ambas as variaveis sao verdadeiras
    printf("|        Ou logico      |        a || b        |\n"); // "||" usado para validar se uma das variaveis e verdadeira
    printf("+----------------------------------------------+\n");

    printf("\n\n\n");

    printf("Este e o numero...: %d\n", 2);
    printf("%s esta a %d milhas do sol", "Venus", 67);


    return 0; 
}