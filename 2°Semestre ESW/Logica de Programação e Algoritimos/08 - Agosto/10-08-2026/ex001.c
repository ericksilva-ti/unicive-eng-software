/*
Autor.........: Erick
Data..........: 10/08/2026
Objetito......: Retomar o conhecimento sobre uso de condições
*/
#include <stdio.h>
int main(){
    //Variasveis Usadas
    int HorExt;
    int HorFal;
    int Final;


    //Tabela de gratificacao
    printf("           TABALA DE GRATIFICACAO\n");
    printf(" 0 a 10  |horas recebera R$20 de gratificacao\n");
    printf("11 a 20  |horas recebera R$20 de gratificacao\n");
    printf("21 a 30  |horas recebera R$20 de gratificacao\n");
    printf("31 a 40  |horas recebera R$20 de gratificacao\n");
    printf("41 a 100 |horas recebera R$20 de gratificacao\n");
    printf("\n");

    //Perguntando e Armazzenado as informacoes dadas pelo usuario
    printf("Quantas horas extras voce fez...: ");
    scanf("%d", &HorExt);
    printf("\n");
    printf("Quantas horas voce faltou.......: ");
    scanf("%d", &HorFal);
    printf("\n");

    //Calculo de quantas Horas teve no final
    Final = HorExt - HorFal;


    //Verificar em qual condicao o usuario se encontra
    if((Final > 0) && (Final <= 10)){
        printf("%d horas\n", Final);
        printf("Sua gratificacao sera de R$20\n");
    } else if((Final > 10) && (Final <= 20)){
        printf("%d horas\n", Final);
        printf("Sua gratificacao sera de R$40\n");
    } else if((Final > 20) && (Final <= 30)){
        printf("%d horas\n", Final);
        printf("Sua gratificacao sera de R$60\n");
    } else if((Final > 30) && (Final <= 40)){
        printf("%d horas\n", Final);
        printf("Sua gratificacao sera de R$80\n");
    } else if((Final > 40) && (Final <= 100)){
        printf("%d horas\n", Final);
        printf("Sua gratificacao sera de R$100\n");
    } else if(Final < 0){
        printf("%d horas\n", Final);
        printf("Voce nao ira ganhar gratificacao, pois faltou de mais\n");
    } else{
        printf("%d horas\n", Final);
        printf("Parabens pela escala 7x0, voltou a escravidao\n");
    }

    return 0;
}