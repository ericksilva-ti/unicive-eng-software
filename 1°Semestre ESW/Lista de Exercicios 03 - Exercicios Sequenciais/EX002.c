/*
Autor.....:Erick Felipy
Data:.....:27/03/2026
Objetivo..:Calculos envolvendo combustivel
*/
#include <stdio.h>
int main (){
    float Km; //Declarar a variavel dos quilometros rodados
    float Litros; // Declarar a variavel da quantidade de litros gasto
    float CusLit = 5.24;
    float GasLitro;
    float ConsumoMed;

    printf("Quantos quilometros foram rodados......: "); //Pedindo ao usuario quantos Km ele andou
    scanf("%f", &Km);
    
    printf("Quantos litros foram gastos............: "); //PEdindo ao usuario quantos litros foram usados
    scanf("%f", &Litros);

    //CALCULOS
    GasLitro = Litros * CusLit; // Calcucalndo o valos gasto pelo total de litros (Gasto por litros = litros * Custo do Litro) 
    printf("O total gasto em combustivel foi de..............: R$%.2f\n", GasLitro);

    ConsumoMed = Km / Litros; // Calcucalndo o consumo medio de combustivel (Quilometros dividido por Litros) 
    printf("O consumo medio de combustivel na viagem foi de..: %.2fKm/l\n", ConsumoMed);
    
    return 0;
}