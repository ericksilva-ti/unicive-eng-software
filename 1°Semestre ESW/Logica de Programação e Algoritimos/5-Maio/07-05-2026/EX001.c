/*
Aluno.......: Erick
Data........: 07/05/2026
Objetivo....: 
*/
#include <stdio.h>
int main(){
    int x;
    int numero[20];
    
    int quatImp;
    int quatPar;
    
    int ValorImpar;
    int ValorPar;
    
    float MediaImpares;
    float MediaPares;


    printf("INFORME OS 20 NUMEROS\n");
    for (x = 0; x < 20; x++)
    {
        printf("Infome o numero da posicao[%d]......: ", x);
        scanf("%d", &numero[x]);
    }
    
    quatImp = 0;
    quatPar = 0;
    
    ValorImpar = 0;
    ValorPar = 0;
    
    
    for (x = 0; x < 20; x++)
    {
        if (numero[x] % 2 != 0)
        {
            ValorImpar = ValorImpar + numero[x];
            quatImp++;
            
        }else if(numero[x] % 2 == 0)
        {
            ValorPar = ValorPar + numero[x];
            quatPar++;
            
        }
    }
    
    if (quatImp != 0)
    {
        MediaImpares = ValorImpar / quatImp;
    }else if (quatImp == 0)
    {
        MediaImpares = 0;
    }
    
    if (quatPar != 0)
    {
        MediaPares = ValorPar / quatPar;
    }else if (quatPar == 0)
    {
        MediaPares = 0;
    }
    
    
    
    
    
    
    

    printf("\n\n");

    printf("A soma dos numeros impares e igual a......: %d\n", ValorImpar);
    printf("A media aritmetica dos numeros impares e..: %.2f\n", MediaImpares);
    printf("\n");
    printf("A soma dos numeros pares e igual a........: %d\n", ValorPar);
    printf("A media aritmetica dos numeros pares e....: %.2f\n", MediaPares);
    return 0;
}