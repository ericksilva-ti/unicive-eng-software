#include <stdio.h>
int main(){
    //Variaveis
    int x;
    int y;

    int A[2][3];
    int B[3][2];

    //Ler os dados
    for (x = 0; x < 2; x++){
        for (y = 0; y < 3; y++)
        {
            printf("Qual o valor da posição [%d][%d] da matriz A...: ", x, y);
            scanf("%d", &A[x][y]);
        }
    }
    
    for (x = 0; x < 2; x++){
        for (y = 0; y < 3; y++)
        {
            B[y][x] = A[x][y];
        }
    }
    
    printf("\n\n");
    printf("MATRIZ DE A\n");
    
    
    for (x = 0; x < 2; x++){
        for (y = 0; y < 3; y++)
        {
            printf("A[%d][%d]\t", B[x][y]);
        }
         
    }
    printf("\n\n");
    printf("MATRIZ DE B\n");
    
    
    for (x = 0; x < 3; x++){
        for (y = 0; y < 2; y++)
        {
            printf("B[%d][%d]\n", B[y][x]);
        }
         
    }
    
    return 0;
}