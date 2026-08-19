/*
Aluno.....: Erick Felipy
Data......: 30/04/2026
Objetivo..: Media da turma
*/
#include <stdio.h>
int main(){
    int x;
    int nota[10];
    float NotaTurma = 0.0;
    float MediaTurma;



    printf("INFORME AS NOTAS\n");
    for (x = 0; x < 10; x++)
    {
        printf("Informe a nota..: ");
        scanf("%d", &nota[x]);
    
        
    }
    
    for (x = 0; x < 10; x++)
    {
        NotaTurma = NotaTurma + nota[x];
    }
    
    MediaTurma = NotaTurma / 10;

    printf("A media da turma e: %.1f", MediaTurma);



    return 0;
}