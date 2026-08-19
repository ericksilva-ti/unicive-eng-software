/*
Autor.....: Erick Felipy
Data......: 23/04/2026
Objetivo..: Análise de Alturas de Alunos
*/
#include <stdio.h>
int main(){
    int x;
    //Variaveis alunos
    int NumAlu; //numero do aluno
    float AltAlu; //altura do aluno

    //Variaveis do aluno maior
    int NumMaior; //O numero do maior aluno sera definido depois
    float AltMaior = 0; //A altura esta definido para zero
    //Variaveis do aluno menor
    int NumMenor; //O numero do maior aluno sera definido depois
    float AltMenor = 1000; //A altura esta definido para zero
    
    for (x= 1; x <= 5; x++)
    {
        printf("Qual o numero do aluno..: "); //Ira perguntar qual o numero do aluno
        scanf("%d", &NumAlu);
        printf("Qual a altura do aluno..: "); //Ira perguntat a altura do aluno
        scanf("%f", &AltAlu);
        printf("\n");

        if (AltAlu > AltMaior) //Caso a altura informada seja maior do que a altura definida (0), este valor junto do numero passara a ser o novo valor do aluno maior
        {
            NumMaior = NumAlu; 
            AltMaior = AltAlu ;
        }else if (AltAlu < AltMenor) //Caso a altura informada seja menor do que a altura definida (1000), este valor junto do numero passara a ser o novo valor do aluno menor
        {
            NumMenor = NumAlu;
            AltMenor = AltAlu;
        }
    }
    printf("O maior aluno e o numero: %d, e tem a altura de %.2f\n", NumMaior, AltMaior);
    printf("O menor aluno e o numero: %d, e tem a altura de %.2f\n", NumMenor, AltMenor);

    return 0;
}