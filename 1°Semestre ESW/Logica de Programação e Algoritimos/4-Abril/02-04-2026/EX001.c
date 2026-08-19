/*

Objetivo: . Diferença ou Soma entre Dois Números
*/
#include <stdio.h>
int main(){
    int num;

    printf("Qual sera o seu numero: ");
    scanf("%d", &num);

    if (num >= 0){
        num = num + 5;
        printf("O resultado da soma do numero positivo com 5, sera: %d", num);
    } else{
        num = num + 8;
        printf("O resultado da soma do numero negativo com 8, sera: %d", num);
    }
    
    return 0;
}