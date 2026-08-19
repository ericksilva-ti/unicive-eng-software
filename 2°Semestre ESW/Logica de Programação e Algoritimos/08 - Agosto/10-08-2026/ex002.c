/*
Autor.........: Erick
Data..........: 10/08/2026
Objetito......: Retomar o conhecimento, uso de pesos
*/
#include <stdio.h>
int mediaNota(int Nt1, int Nt2, int Nt3){
    float Total_nota; //Variavel que ira armazeanar o valor todal do aluno
    float Media_Nota; //Responsavel por armazenar a media do aluno nesta funcao

    //Calculo da nota total que o aluno tirou
    Total_nota = (Nt1 * 2) + (Nt2 * 3) + (Nt3 * 5);
    
    //Calculo de qual foi a media tirada pelo aluno
    Media_Nota = Total_nota / 10;

    return Media_Nota;
}

int main(){
    //Variasveis Usadas
    int Nome; //Nome do usuario

    int Nota1; //Variavel que ira arnazenar a primeira nota
    int Nota2; //Variavel que ira armazenar a segunda nota
    int Nota3; //Variavel que ira armazenar a terceira nota

    int NotaTotal; 
    float Media; //Responsavel por armazenar a media do aluno
 

    //Perguntando e Armazenado as informacoes dadas pelo usuario
    printf("Informe o seu nome...: ");
    scanf("%s", Nome);
    printf("\n");
    printf("Primeira nota........: ");
    scanf("%d", &Nota1);
    printf("Segunda nota.........: ");
    scanf("%d", &Nota2);
    printf("Terceira nota........: ");
    scanf("%d", &Nota3);
    printf("\n");

    //Enviando para a funcar de calcular media
    Media = mediaNota(Nota1, Nota2, Nota3); //Variavel media ira receber o valor enviado pela funcao MediaNota


    //Mostrar ao usuario a Media dele
    printf("%s a sua media final foi de...: %.1f", Nome, Media);


    return 0;
}