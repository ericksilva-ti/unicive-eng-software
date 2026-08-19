/*
Autor.....: Erick Felipy
Data......: 25/04/2026
Objetivo..: Contagem de Votos em uma Eleição Presidencial 
*/
#include <stdio.h>
int main(){
    //variaveis
    int Voto; //Variavel responsavel por armazenar temporariamente o voto do usuario
    int Cand1 = 0; //Variavel do Candidato 1
    int Cand2 = 0; //Variavel do Candidato 2
    int Cand3 = 0; //Variavel do Candidato 3
    int Cand4 = 0; //Variavel do Candidato 4
    int Nulo = 0; //Variavel do Voto Nulo
    int Branco = 0;  //Variavel do Voto em Branco

    //Esta parte e um pequeno guia para o usuario saber as opcoes de voto que ele possui
    printf("1 - Candidato\n");
    printf("2 - Candidato\n");
    printf("3 - Candidato\n");
    printf("4 - Candidato\n");
    printf("5 - Voto Nulo\n");
    printf("6 - Voto Em Branco\n");
    printf("0 - Concluir Votacao\n");

    printf("\n");
    printf("\n");

    do
    {
        printf("Qual e a sua opcao de voto:");
        scanf("%d", &Voto); //Aqui o usuario informa seu vodo

    //Conforme a escolha do usuario, seu voto sera armazenado
    if (Voto == 1)
        {
            printf("1 voto para o Candidato 1\n");
            printf("\n");
            Cand1 = Cand1 + 1;
        }else if (Voto == 2)
        {
            printf("1 voto para o Candidato 2\n");
            printf("\n");
            Cand2 = Cand2 + 1;
        }else if (Voto == 3)
        {
            printf("1 voto para o Candidato 3\n");
            printf("\n");
            Cand3 = Cand3 + 1;
        }else if (Voto == 4)
        {
            printf("1 voto para o Candidato 4\n");
            printf("\n");
            Cand4 = Cand4 + 1;
        }else if (Voto == 5)
        {
            printf("1 Voto Nulo\n");
            printf("\n");
            Nulo = Nulo + 1;
        }else if (Voto == 6)
        {
            printf("1 Voto em branco\n");
            printf("\n");
            Branco = Branco + 1;
        }else if (Voto != 0) //Quando o voto do usuario ser diferente de qualquer uma das opcoes (1 2 3 4 5 6 0)
        {
            printf("Voto invalido, verifique se não digitou errado\n");
            printf("\n");
        }
        
        
        

    } while (Voto != 0);
    printf("\n");
    printf("\n");
    printf("RESULTADO DA VOTACAO\n"); //Aqui mostra o resultado da votacao
    printf("Candidato 1 Possui: %d Votos\n", Cand1);
    printf("Candidato 2 Possui: %d Votos\n", Cand2);
    printf("Candidato 3 Possui: %d Votos\n", Cand3);
    printf("Candidato 4 Possui: %d Votos\n", Cand4);
    printf("Votos nulos.......: %d\n", Nulo);
    printf("Votos em branco...: %d\n", Branco);

    return 0;
}