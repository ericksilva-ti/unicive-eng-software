#include <stdio.h>
int main(){
    //Variaveis
    int x;
    int y;

    int A[2][2];
    int B[2][2];
    int C[2][2];
    

    for (x = 0; x < 2; x++)
    {
        for (y = 0; y < 2; y++)
        {
            printf("Qual o valor da posicao [%d][%d] da matrix A...: ", x, y);
            scanf("%d", &A[x][y]);
        }
        
    }
    
    printf("\n\n");

    for (x = 0; x < 2; x++)
    {
        for (y = 0; y < 2; y++)
        {
            printf("Qual o valor da posicao [%d][%d] da matrix B...: ", x, y);
            scanf("%d", &B[x][y]);
        }
        
    }
    
    //Conta
    for (x = 0; x < 2; x++)
    {
        for (y = 0; y < 2; y++)
        {
            C[x][y] = A[x][y] * B[x][y];
        }
        
    }
    
    //Mostrar Matriz A
    printf("Numeros da Matriz A\n");
    for(x = 0; x < 2; x++)
    {
        for (y = 0; y < 2; y++)
        {
            printf("%d\t", A[x][y]);
        }
        printf("\n");
    }
    printf("\n\n");
    
    //Mostrar Matriz B
    printf("numeros da Matriz B\n");
    for(x = 0; x < 2; x++)
    {
        for (y = 0; y < 2; y++)
        {
            printf("%d\t", B[x][y]);
        }
        printf("\n");
    }
    printf("\n\n");


    //Mostrar resultado
    printf("Resultados da Matriz C\n");
    for(x = 0; x < 2; x++)
    {
        for (y = 0; y < 2; y++)
        {
            printf("[%d][%d]: %d\t", x, y, C[x][y]);
        }
        printf("\n");
    }
    
    return 0;
}