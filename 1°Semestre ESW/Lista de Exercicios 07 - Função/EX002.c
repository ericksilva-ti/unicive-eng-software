/*
Aluno........: Erick Felipy
Data.........: 20/05/2026
Objetivo.....: Criar uma função que retorne a soma de dois numeros
*/
#include <stdio.h>
//Função que ira executar a soma, para depois retornar a função main
int soma(int Nu1, int Nu2){ //Aqui criamos as novas variaveis de numeros e atribuimos os valores que elas recebem da função principal
    int Resu= Nu1 + Nu2; //Variavel que ira armazenar a soma dos dois numeros
    return Resu; //O valor armazenado na variavel será retornada a função principal
}

int main(){
    int Num1; //Variavel do primeiro numero
    int Num2; //Variavel do segundo numero
    int ResuSoma; //Variavel que ira armazenar o resultado da soma

    printf("Informe o valor do primiro numero.....: ");
    scanf("%10d", &Num1);
    printf("Informe o valor do segundo numero.....: ");
    scanf("%10d", &Num2);



    printf("+-------------------------------------+\n");
    printf("|          TABELA INFORMATIVA         |\n");
    printf("+-------------------------------------+\n");
    printf("|Primeiro numero.....: %-15d|\n", Num1);
    printf("|Segundo numero......: %-15d|\n", Num2);
    printf("+-------------------------------------+\n");

    //Iguala e Chama a função
    ResuSoma = soma(Num1, Num2); //As variaveis dos numeros são mandadas para a função soma
    //Agora a variavel "ResuSoma" possui seu valor

    printf("|O resultado da soma e..: %-11d |\n", ResuSoma); //Mostrar o resultado da soma
    printf("+-------------------------------------+\n");


    return 0;
}