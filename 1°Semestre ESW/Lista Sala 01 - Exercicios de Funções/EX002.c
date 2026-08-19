/*
Aluno........: Erick Felipy
Data.........: 21/05/2026
Objetivo.....: Criar uma função que retorne se o numero e Par ou Impar
*/
#include <stdio.h>
int verificarPar(int numero){ //Cria a variavel para armazenar os valores dos numeros vindos da função main
    //if e else, para ver se o numero e Par ou Impar
    if (numero % 2 == 0)
    {
        printf("O numero que voce informou e Par\n");
        return 1; //Retorna 1 se o numero for Par
    }else{
        printf("O numero que voce informou e Impar\n");
        return 0; //Retorna 0 se o numero for Impar
    }
    
    
    return;
}
int main(){
    int x; //Variavel de controle para o for
    int Num[3]; //Vertor para guardar os numeros
    
    printf("DIGA-ME OS NUMEROS QUE DESEJA VERIFICAR\n");
    for (x = 0; x < 3; x++)
    {
        printf("Informe o numero(%d)....: ", x);
        scanf("%d", &Num[x]);
    }

    printf("\n");
    //Looping para chamar a função 3 vezes
    for (x = 0; x < 3; x++)
    {
        verificarPar(Num[x]);
    }
    
    return 0;
}