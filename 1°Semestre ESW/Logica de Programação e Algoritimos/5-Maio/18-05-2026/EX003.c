/*
Aluno............: Erick Felipy
Data.............: 18/05/2026
Objetivo.........: 
*/
#include <stdio.h>
int maiorVetor(){
    int x;
    int y;
    int vetor[x];
    int MaiorNumVetor = 0;

    printf("Qual a quantitidade de numeros que tera no vetor.....: ");
    scanf("%d", y);
    for (x = 0; x < y; x++)
    {
        
        
        printf("Digite um numero para o vertor[%d]...: ", x);
        scanf("%d", vetor[x]);
        if (vetor[x] > MaiorNumVetor)
        {
            MaiorNumVetor = vetor[x];
        }
        return MaiorNumVetor;
    }
    
}
int main(){
    int NumMaior;
    
    



    NumMaior = maiorVetor();
    
    printf("O maior numero do vetor e....: %d", NumMaior);
    return 0;
}