/*
Autor.......: Erick Felipy
Data........: 04/05/2026
objetivos...: Matriz de 2 numeros

*/
#include <stdio.h>
int main(){
    int x;
    int y;
    int LimLinha;
    int LimColu;
    int Notas [4][3]; //Declaração da matriz
    int SomaLinha = 0;
    int SomaColuna;

    //Leitura de Elementos
    for (x = 0; x < 2; x++)
    {
        for (y = 0; y < 2; y++)
        {
            printf("Digite o elemento [%d][%d]....: ", x, y);
            scanf("%d", &Notas[x][y]);
        }
        
    }
    printf("\n");
    
    //impressão dos elementos
    printf("Elementos da Matriz\n");
    for (x = 0; x < 2; x++)
    {
        for (y = 0; y < 2; y++)
        {
            
            printf("%d ", Notas[x][y]);
            SomaLinha = SomaLinha + Notas[x][y];
            SomaColuna = SomaColuna + Notas[y]; 

        }
        printf("= %d\n", SomaLinha);
        SomaLinha = 0;

        for (x = 0; x < 2; x++)
        {
            
        }
        for (x= 0; x < 2; x++)
            {
                printf("%d ", Notas[y]);
                SomaColuna = SomaColuna + Notas[y];
            }
            printf("= %d\n", SomaColuna);
            SomaColuna = 0;



    }
    


    
    return 0;
}