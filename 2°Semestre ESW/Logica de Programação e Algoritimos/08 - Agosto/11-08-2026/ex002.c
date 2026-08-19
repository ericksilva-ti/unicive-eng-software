/*
Aluno........: Erick
Data.........: 13/08/2026
Objetivo.....: Criando uma calculadora em C
*/
#include <stdio.h>
#include <windows.h>
#include <conio.h>

int esc_num1(float Nu1){
    printf("Primeiro numero....: ");
    scanf("%d", Nu1);
}

int tip_conta(){
    printf("1 - soma(+)");
    printf("2 - subtracao(-)");
    printf("3 - multiplicacao(*)");
    printf("4 - divisao(/)");
    printf("5 - resto()");
    printf("6 - porcentagem(%%)");
    printf("7 - voltar a escolha do numero");
    
    
}
    
int soma(){

}

int subtracao(){

}

int multiplicacao(){

}

int divisao(){

}

int resto(){

}

int porcentagem(){

}


int main(){
    //Variaveis principais
    float Num1;
    float Num2;
    int tp_conta;
    int resultado;

    Num1 = esc_num1(Num1);

    tp_conta = tip_conta();

    

    

    return 0;
}
