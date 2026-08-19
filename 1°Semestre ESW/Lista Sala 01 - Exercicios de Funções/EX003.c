/*
Aluno........: Erick Felipy
Data.........: 21/05/2026
Objetivo.....: Criar duas funções uma para mensagem de boas vindas e outra função para soma de 3 elementos
*/
#include <stdio.h>
//Função respondavel pelas boas vindas
void exibirBoasVindas(){
    printf("Seja Bem-Vindo ao Sistema de Somas\n\n");
}

int somarElementos(int *Nu){
    int x;
    int resultado = 0;
    resultado = Nu[0] + Nu[1] + Nu[2];
    return resultado;
}
int main(){
    int x;
    int Num[3];
    int Resu;
    //

    exibirBoasVindas();
    printf("Informe o valor de tres elementos\n");
    for (x = 0; x < 3; x++)
    {
        printf("Informe o valor do elemento[%d]....: ", x);
        scanf("%d", &Num[x]);
    }
    

    Resu = somarElementos(Num);

    

    
    printf("A soma dos tres numero e igual a....: %d", Resu);
    
    return 0;
}