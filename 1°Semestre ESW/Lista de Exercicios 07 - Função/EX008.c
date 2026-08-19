/*
Aluno........: Erick Felipy
Data.........: 24/05/2026
Objetivo.....: Criar uma função que retorne o maior valor de um vetor 
*/
#include <stdio.h>
int maiorVetor(){
    int x;
    int y;
    int MaiorNu = 0;
    
    //pergunta ao usuario quantos numeros tera no vetor
    printf("Quantos numeros tem esse vetor...: ");
    scanf("%d", &y);
    int vetor[y];

    //Armazena todos os numeros do vetor
    for (x = 0; x < y; x++)
    {
        printf("Informe um numero para o vetopr na posicao[%d]...: ",x);
        scanf("%d", &vetor[x]);
    }
    
    //VErifica qual deles e o maior de todos
    for (x = 0; x < y; x++)
    {
        if (vetor[x] > MaiorNu)
        {
            MaiorNu = vetor[x];
        }
    }
    //Retorna a fun~ção principal para informar ao usaurio qual o maior
    return printf("O maior numero do vetor e o numero....: %d", MaiorNu);
}

int main(){
    maiorVetor();

    return 0;
}