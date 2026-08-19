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
    gotoxy(1,21);
    printf("Voce escolheu fazer uma inclusao");
}

void alterar(){
    gotoxy(1,21);
    printf("Voce escolheu fazer uma alteracao");
}

void excluir(){
    gotoxy(1,21);
    printf("Voce escolheu fazer uma exclusao");
}

void consulta(){
    gotoxy(1,21);
    printf("Voce escolheu fazer uma consulta");
}

int main()
{
    int opcao;

    do
    {
        system("cls");
        system("Color 1A");
        gotoxy(0,2);
        printf("+-----------------------------------------------------------------------------------+");
        gotoxy(0,3);
        printf("| UNICV                SISTEMA DE GESTAO DE CLIENTE              Estrutura de Dados |");
        gotoxy(0,4);
        printf("|                                                                                   |");
        gotoxy(0,5);
        printf("+-----------------------------------------------------------------------------------+");
        gotoxy(0,6);
        printf("|                                                                                   |");
        gotoxy(0,7);
        printf("|                                                                                   |");
        gotoxy(0,8);
        printf("|                                                                                   |");
        gotoxy(0,9);
        printf("|                          1 - Inclusao                                             |");
        gotoxy(0,10);
        printf("|                          2 - Alteracao                                            |");
        gotoxy(0,11);
        printf("|                          3 - Exclusao                                             |");
        gotoxy(0,12);
        printf("|                          4 - Consulta                                             |");
        gotoxy(0,13);
        printf("|                          5 - Finalizar programa                                   |");
        gotoxy(0,14);
        printf("|                                                                                   |");
        gotoxy(0,15);
        printf("|                                                                                   |");
        gotoxy(0,16);
        printf("|                                                                                   |");
        gotoxy(0,17);
        printf("+-----------------------------------------------------------------------------------+");
        gotoxy(0,18);
        printf("| Digite sua opcao:                                                                 |");
        gotoxy(0,19);
        printf("|                                                                                   |");
        gotoxy(0,20);
        printf("+-----------------------------------------------------------------------------------+");
        gotoxy(0,21);
        printf("|                                                                                   |");
        gotoxy(0,22);
        printf("+-----------------------------------------------------------------------------------+");
        gotoxy(21, 18);
        scanf("%d", &opcao);
        gotoxy(0,20);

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
        gotoxy(40,10);    
        printf("Finalizando programa, tenha uma bom dia, uma boa tarde e uma boa noite\n");
        default:
            gotoxy(40,11);
            printf("Opcao invalida");
        }
        getch();
    } while (opcao != 6);
    return;
}
