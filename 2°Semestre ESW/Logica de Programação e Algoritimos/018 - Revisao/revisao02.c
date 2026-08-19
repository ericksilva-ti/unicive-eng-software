/*
Aluno.....: Erick
Data......: 04/08/2026
Objetivo..: Revisar os conteudos do semestre passado
*/


//CODIGO SIMPLES DE CALCULO DE SOMA
#include <stdio.h>
int main(){
    //Variaveis do codigo
    int num1; //variavel que ira guardar o primeiro numero escolhido pelo usuario
    int num2; //variavel que ira guardar o segundo numero escolhido pelo usuario
    int simb; //variavel que iremos usar para armazenar a conta que o usuario ira usar
    
    //Perguntar ao usuario quais numeros ele deseja usar e qual calculo ele ira usar
    printf("Informe o primeiro numero da conta...: ");
    scanf("%d", &num1);
    printf("\n");
    printf("Informe o segundo numero da conta....: ");
    scanf("%d", &num2);
    printf("\n\n");

    printf("QUAL O CALCULO IRA SER USADO\n\n");
    printf("1 - Adicao         | 2 - Subtracao\n");
    printf("3 - Multiplicacao  | 4 - Divisao\n");
    printf("1 - Resto          | 0 - Cancelar\n");
    switch (simb)
    {
    case 1:
        printf("Voce escolheu a adicao\n");
        printf("%d + %d = %d\n");
        break;
    case 2:
        printf("subtracao");
        break;
    case 3:
        printf("multiplicacao");
        break;
    case 4:
        printf("divisao");
        break;
    case 5:
        printf("resto");
        break;    
    default:
        break;
    }
    
    
    
    return 0;
}