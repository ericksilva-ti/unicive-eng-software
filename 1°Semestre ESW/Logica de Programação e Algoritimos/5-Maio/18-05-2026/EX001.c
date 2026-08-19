/*
Aluno............: Erick Felipy
Data.............: 18/05/2026
Objetivo.........: Usando a função para retornar um resultado de multiplicação
*/
#include <stdio.h>
void multiplica(int N1, int N2){
    int resultado = N1 * N2;

    printf("| Resultado e igual a.....: %d\n", resultado );
    printf("+-----------------------------------+\n");
}


int main(){
    int number1;
    int number2;
    
    printf("+-----------------------------------+\n");
    printf("| Numero 1....: ");
    scanf("%d", &number1);
    printf("| Numero 2....: ");
    scanf("%d", &number2);    
    printf("+-----------------------------------+\n");

    multiplica(number1, number2);


}