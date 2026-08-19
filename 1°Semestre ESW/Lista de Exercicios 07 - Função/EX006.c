/*
Aluno........: Erick Felipy
Data.........: 24/05/2026
Objetivo.....: Criar uma função que retorne o calculo de media de um vetor
*/
#include <stdio.h>
//Função que faz a media
void mediaVetor(){
    int x;
    int y;
    
    int MedVet = 0;
    
    printf("Quantos numeros tem esse vetor...: ");
    scanf("%d", &y);
    
    int vetor[y];
    
    //Armazena os valores
    for (x = 0; x < y; x++)
    {
        printf("Digite o numero do vetor da posicao[%d]...: ", x);
        scanf("%d", &vetor[x]);
    }
    //Faz a soma dos vetores
    for (x = 0; x < y; x++)
    {
        MedVet = MedVet + vetor[x];
    }
    //Faz a divisão final
    MedVet = MedVet / y;

    return printf("A media dos numeros informados no vetor e igual a....: %d\n\n", MedVet);
}
//Função principal
int main(){
    printf("CODIGO PARAR VER A MEDIA DE VETORES");
    printf("\n\n");
    mediaVetor();

    return 0;
}