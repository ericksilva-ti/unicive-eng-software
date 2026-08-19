/*
Aluno........: Erick
Data.........: 11/08/2026
Objetivo.....: Uso do comando swith no codigo, retomada*/
#include <stdio.h>
#include <windows.h>
#include <conio.h>
#include <stdlib.h>

void gotoxy (int x, int y){
    COORD coord;
    coord.X = (short)x;
    coord.Y = (short)y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

void incluir(){
    printf("Voce escolher fazer uma inclusao");
}

void alterar(){
    printf("Voce escolher fazer uma alteracao");
}

void excluir(){
    printf("Voce escolher fazer uma exclusao");
}

void consulta(){
    printf("Voce escolheu fazer uma consulta");
}

int main()
{
    int opcao;

    do
    {
        system("cls");
        system("Color 1");
        gotoxy(40,12);
        printf("+-----------------------------------+\n");
        gotoxy(40,13);
        printf("|            OPCOES                 |\n");
        gotoxy(40,14);
        printf("+----------------+------------------+\n");
        gotoxy(40,15);
        printf("| 1. Inclusao    | 4. Consulta      |\n");
        gotoxy(40,16);
        printf("| 2. Alteracao   | 5. Finalizar     |\n");
        gotoxy(40,17);
        printf("| 3. Exclusao    |                  |\n");
        gotoxy(40,18);
        printf("+----------------+------------------+\n");

        printf("\n\n");

        gotoxy(40,19);
        printf("Digite sua opcao: ");
        scanf("%d", &opcao);
        
        switch (opcao)
        {
        //Primeira opcao do swith
        case 1:
            incluir();
            break;

        //Segunda opcao do swith
        case 2:
            alterar();
            break;
        //Terceira opcao do swith
        case 3:
            excluir();
            break;
        //Finaliza 
        case 4:
            consulta();
            break;
        case 5:
            printf("Finalizando programa, tenha uma bom dia, uma boa tarde e uma boa noite\n");
        default:
            printf("Opcao invalida");
        }
        getch();
    } while (opcao != 5);
    return;
}
