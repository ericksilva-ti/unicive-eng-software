/*
Autor:--:Erick Felipy
Data:---:23/03/2026
Objetivo: Sonho de consumo
*/#include <stdio.h>

int main() {
    float ValSonho;
    float PouMes;
    
    int ano = 12;
    
    //Quanto precisa pra realizar seu sonho
    printf("Quanto custa o seu sonho: R$");
    scanf("%f", &ValSonho);
    
    //Quanto consegue guardar por mês
    printf("Quanto você pode poupar por mês: R$");
    scanf("%f", &PouMes);
    
    //Quantos ano vai demorar para comprar
    int NumMeses = ValSonho / PouMes;
    printf("Você vai demorar: %d anos\n", NumMeses);
    
    //Quantos meses
    int NumAnos = NumMeses / ano;
    printf("Você vai demorar: %d meses\n", NumAnos);
    
    
    
    
    printf("Try programiz.pro");

    return 0;
}