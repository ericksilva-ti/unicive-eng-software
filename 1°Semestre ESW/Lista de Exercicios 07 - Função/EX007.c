/*
Aluno........: Erick Felipy
Data.........: 24/05/2026
Objetivo.....: Criar uma função que retorne o resultado de uma potencia
*/
#include <stdio.h>
int potencia(NuBase, NuExpo){
    int x; //Controle de looping
    int Resultado = 1; //Usado para armazenar o resultado

    for (x = 0; x < NuExpo; x++)
    {
        Resultado = Resultado * NuBase;
    }
    
    return Resultado;
}
//Função principal
int main(){
    int NumBase; 
    int NumExpo;
    int Resu;

    //Perguntanto a Base e o expoente ao usuario
    printf("CALCULO DE EXPOENTE\n\n");
    printf("Qual o numero base que deseja....: ");
    scanf("%d", &NumBase);
    printf("\nQuer elevar o numero %d a quanto...: ", NumBase);
    scanf("%d", &NumExpo);
    
    Resu = potencia(NumBase, NumExpo); //Resu vai receber o return da função main
    //Mostra ao usuario como ficou o resultado
    printf("\n\nO resultado de %d elevado a %d e igual a...: %d", NumBase, NumExpo, Resu);
    return 0;
}