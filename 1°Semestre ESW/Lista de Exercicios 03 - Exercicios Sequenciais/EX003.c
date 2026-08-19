/*
Autor.....:Erick Felipy
Data:.....:27/03/2026
Objetivo..: Ajudar o Taxista
*/

#include <stdio.h>
int main(){
    float ValorCom = 5.24; //Valor do combustivel
    float MarOdoIni; //Marcação do Odômetro Inicial
    float MarOdoFim; //Marcação do Odômetro Final
    float CombsGast;
    float ValorRece;
    
    float KmRodados; //Quantidade de Quilômetros Percorridos no Dia.
    float Lucro; //Lucro do Dia
    float Media; //Média do Consumo

    //Pedir os valores de cada variavel
    printf("Qual a marcacao do Odômetro Inicial...:");
    scanf("%f", &MarOdoIni);
    
    printf("Qual a marcacao do Odômetro Final.....:");
    scanf("%f", &MarOdoFim);
    
    printf("Qual foi a quantidade de litros gastos:");
    scanf("%f", &CombsGast);

    printf("Qual o valor recebido.................: R$");
    scanf("%f", &ValorRece);
    printf("\n");

    //Calculos
    KmRodados = MarOdoFim - MarOdoIni; //Calculo para descobrir quantos km andou no dia
    printf("A quantidade de quilometros rodados foi de:%.2f\n", KmRodados);
    Lucro = ValorRece - (CombsGast * ValorCom); //Descobrir o lucro do dia
    printf("O lucro foi de............................: R$%.2f\n", Lucro);
    Media = KmRodados / CombsGast; //Descobrir a media
    printf("A media de quilometros rodados foi de.....: %.2fKm/l\n", Media);


    return 0;
}