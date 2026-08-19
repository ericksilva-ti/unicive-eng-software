/*
Aluno....: Erick Felipy
Data.....: 16/04/2026
Objetivo.: Uso do for para tabuada personalizada conforme os numeros escolhidos pelo usuario
*/
#include <stdio.h>
int main(){
    int x; 
    int numero; //Variavel do numero que sera multiplicado
    int Inicio; //Variavel do numero inicial que ira comecar a multiplicar (EX: "2 * 5", a tabuada ira comecar a multiplicar apartir do 5)
    int Fim; //Variavel do numero final que ira muliplicar (EX: "2 * 100", 100 será o numero maximo no qual sera multiplicado)
    
    printf("Informe o numero que deseja saber a tabuada....: "); //Perguntamos ao usuario, qual numero ele deseja multiplicar
    scanf("%d", &numero);

    printf("Digite o inicio................................: "); //Perguntamos ao usuario que numero ele quer que a tabuada comece
    scanf("%d", &Inicio);

    printf("Digite o fim...................................: "); //Perguntamos ao usuario em que numero a tabuada termina
    scanf("%d", &Fim);

    if (Inicio < Fim){
        for (x = 0; x <= 80; x++){
            printf("-");
        }

        printf("\nTabuada do numero %d\n", Inicio);
    
        for (x = Inicio; x < Fim; x++) //Declaramos que "x" vale" "Inicio"
        {
            printf("%d * %d = %d\n", numero, x, numero * x);
        }
        for (x = 0; x <= 80; x++){
        printf("-");
        }

    }else{
        printf("\nO numero multiplicador final nao pode ser menor que o numero multiplicador incial"); //Caso o usuario coloque numeros da forma errada (EX: Inicio = 50 e Fim = 1; acontece que a tabuada termina antes do comeco)
    }
    


    return 0;
}