/*
Aluno........: Erick Felipy
Data.........: 02/06/2026
Objetivo.....: Maior Valor de um Vetor
*/
#include <stdio.h>

int maiorVetor(int *Vetor, int Y){
    int x;
    int maiorNum = Vetor[0];

    for (x = 0; x < Y; x++) 
    {
        if (Vetor[x] > maiorNum)
        {
            maiorNum = Vetor[x];
        }
    }
    
    return maiorNum;
}

int main(){
    int x;
    int y;
    int Maior;
    
    printf("Informe quantos numeros o Vetor tera..: ");
    scanf("%d", &y);

    int Vetor[y];
    
    for(x = 0; x < y; x++)
    {
        printf("Informe o valor [%d] do vetor..: ", x);
        scanf("%d", &Vetor[x]);
    }

    Maior = maiorVetor(Vetor, y);

    printf("\nO maior numero do vetor e..: %d\n", Maior); 
    
    return 0;
}