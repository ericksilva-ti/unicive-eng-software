/*
Aluno........: Erick
Objetivo.....: Criacao de um sistema*/
#include <stdio.h>
#include <windows.h>
#include <conio.h>
#include <stdlib.h>

typedef struct{
    int cd_cliente;
    char nm_cliente[50];
    char ds_endereco[50];
    int nr_numero;
    char ds_cidade[50];
    char cd_uf[05];
    char dt_cadastro[19];
    char nr_telefone[15];
}reg_cliente;

//Função resposnsavel para manipular o espaço
void gotoxy (int x, int y){
    COORD coord;
    coord.X = (short)x;
    coord.Y = (short)y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}


void Margem(){
    system("cls");
    system("Color 1A");



    




    gotoxy(0,0);
    printf("+-----------------------------------------------------------------------------------+");
    gotoxy(0,1);
    printf("| UniCiVe          SISTEMA DE GESTAO DE CLIENTES               ESTRUTURA DE DADOS   |");
    gotoxy(0,2);
    printf("|                                                                                   |");
    gotoxy(0,3);
    printf("+-----------------------------------------------------------------------------------+");
    gotoxy(0,4);
    printf("|                                                                                   |");
    gotoxy(0,5);
    printf("|                                                                                   |");
    gotoxy(0,6);
    printf("|                                                                                   |");
    gotoxy(0,7);
    printf("|                                                                                   |");
    gotoxy(0,8);
    printf("|                                                                                   |");
    gotoxy(0,9);
    printf("|                                                                                   |");
    gotoxy(0,10);
    printf("|                                                                                   |");
    gotoxy(0,11);
    printf("|                                                                                   |");
    gotoxy(0,12);
    printf("|                                                                                   |");
    gotoxy(0,13);
    printf("|                                                                                   |");
    gotoxy(0,14);
    printf("|                                                                                   |");
    gotoxy(0,15);
    printf("|                                                                                   |");
    gotoxy(0,16);
    printf("|                                                                                   |");
    gotoxy(0,17);
    printf("|                                                                                   |");
    gotoxy(0,18);
    printf("|                                                                                   |");
    gotoxy(0,19);
    printf("|                                                                                   |");
    gotoxy(0,20);
    printf("|                                                                                   |");
    gotoxy(0,21);
    printf("|                                                                                   |");
    gotoxy(0,22);
    printf("|                                                                                   |");
    gotoxy(0,23);
    printf("|                                                                                   |");
    gotoxy(0,24);
    printf("|                                                                                   |");
    gotoxy(0,25);
    printf("|                                                                                   |");
    gotoxy(0,26);
    printf("+-----------------------------------------------------------------------------------+");
    gotoxy(0,27);
    printf("|                                                                                   |");
    gotoxy(0,28);
    printf("+-----------------------------------------------------------------------------------+");


};




void TelaCliente(){
    gotoxy(8,7);
    printf("Codigo do Cliente");
    gotoxy(8,9);
    printf("1 - Nome do Cliente....:");
    gotoxy(8,11);
    printf("2 - Endereco...........:");
    gotoxy(8,13);
    printf("3 - Numero.............:");
    gotoxy(8,15);
    printf("4 - CPF................:");
    gotoxy(8,17);
    printf("5 - Cidade.............:");
    gotoxy(8,19);
    printf("6 - Estado.............:");
    gotoxy(8,21);
    printf("7 - Estado.............:");
    gotoxy(8,23);
    printf("8 - Data Cadastro......:");
    gotoxy(8,25);
    printf("9 - Telefone...........:");

}








int EscolhaFun(int opcao){
    do
    {
        gotoxy(1,27);
        printf("OPCAO...: ");
        gotoxy(12,27);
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
        gotoxy(40,10);    
        printf("Finalizando programa, tenha uma bom dia, uma boa tarde e uma boa noite\n");
        default:
            gotoxy(40,11);
            printf("Opcao invalida");
        }
        getch();
    } while (opcao != 6);

    return opcao;
};


void incluir(){
    system("cls");
    Margem();
    TelaCliente();
}

void alterar(){
    gotoxy(23,18);
    printf("Voce escolheu fazer uma alteracao");
}

void excluir(){
    gotoxy(23,18);
    printf("Voce escolheu fazer uma exclusao");
}

void consulta(){
    gotoxy(23,18);
    printf("Voce escolheu fazer uma consulta");
}

int main()
{
    int opcao;

    Margem();
    
    
    
    opcao = EscolhaFun(opcao);

    
    return 0;
}
