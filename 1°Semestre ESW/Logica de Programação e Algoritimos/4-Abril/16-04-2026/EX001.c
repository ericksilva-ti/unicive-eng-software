/*
Aluno....: Erick Felipy
Data.....: 16/04/2026
Objetivo.: Uso de looping
*/
#include <stdio.h>
int main(){
    int x;
    int y;
    
    printf("Informe o numero que deseja saber a tabuada....: ");
    scanf("%d", &y);

    for (x = 0; x <= 100; x++){
        printf("%d * %3d = %d\n", y, x, y * x);
    }



    
    


    return 0;
}