/*
Aluno.....: Erick Felipy
Data......: 27/04/2026
Objetivo..: Votacao
*/
#include <stdio.h>
#include <windows.h>
int main()
{
    // Variaveis
    int Voto;
    int Cand1 = 0;
    int Cand2 = 0;
    int Cand3 = 0;
    int Cand4 = 0;
    int Nulo = 0;
    int Branco = 0;

    printf("OPCOES DE VOTO\n");
    printf("\n");
    printf("1 - Candidato 1\n");
    printf("2 - Candidato 2\n");
    printf("3 - Canditato 3\n");
    printf("4 - Candidato 4\n");
    printf("5 - Voto nulo\n");
    printf("6 - Voto em Branco\n");
    printf("0 - Finalizar votacao\n");
    printf("\n");
    printf("\n");
    printf("\n");

    do
    {
        printf("Qual o seu voto..: ");
        scanf("%d", &Voto);

        if (Voto != 0)
        {

            if (Voto == 1)
            {
                Cand1++;
            }
            else if (Voto == 2)
            {
                Cand2++;
            }
            else if (Voto == 3)
            {
                Cand3++;
            }
            else if (Voto == 4)
            {
                Cand4++;
            }
            else if (Voto == 5)
            {
                Nulo++;
            }
            else if (Voto == 6)
            {
                Branco++;
            }
            else
            {
                printf("\n");
                printf("Voto invalido!!\n");
                printf("\n");
            }
        }

    } while (Voto != 0);
    printf("\n");
    printf("\n");
    printf("RESULTADO DA ELEICAO");
    printf("\n");
    printf("Candidato 1 possui..........: %d votos\n", Cand1);
    printf("Candidato 2 possui..........: %d votos\n", Cand2);
    printf("Candidato 3 possui..........: %d votos\n", Cand3);
    printf("Candidato 4 possui..........: %d votos\n", Cand4);
    printf("Numero de votos nulos.......: %d votos\n", Nulo);
    printf("Numero de votos em branco...: %d votos\n", Branco);
    return 0;
}