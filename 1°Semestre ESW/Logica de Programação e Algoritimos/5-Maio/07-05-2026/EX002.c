/*
Aluno.......: Erick
Data........: 07/05/2026
Objetivo....: 
*/
#include <stdio.h>
int main(){
    int x;
    int y;
    int numeros[4][4];

    int MultDiag1 = 0;
    int MultDiag1 = 0;
    
    for (x = 1; x <= 4; x++)
    {
        for (y = 1; y <= 4; y++)
        {
            printf("Infome o numero da posicao[%d][%d]......: ", x, y);
            scanf("%d", &numeros[x][y]);
            
            if (x == y)
            {
                MultDiag1 = MultDiag1 + numeros[x][y];
            }
            
        
        }
    }

    
    

    return 0;
}