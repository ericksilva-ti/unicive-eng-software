/*
Autor.....: Erick Felipy
Data......: 23/04/2026
Objetivo..: Cálculo da Soma de Números Inteiros 
*/
#include <stdio.h>
int main(){
    //Variaveis
    int x; 
    
    int Fim; //Total de numeros que o usuario deseja informar
    int y; //Os numeros que o usuario deseja somar
    int z; //O total da soma dos numeros

    printf("Quantos numeros deseja adicionar a soma: ");
    scanf("%d", &Fim);

    z = 0; //Defino o total para zero

    for (x = 1; x <= Fim; x++) //x comeca em 1, e vai ate o numero decidido pelo usuario (variavel "Fim")
    {
        printf("Qual numero deseja informar: ");
        scanf("%d", &y);

        z = z + y; //A cada looping, ira adicionar um valor a z
    }
    
    printf("A soma dos numeros e %d", z);
    

    return 0;
}