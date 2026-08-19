/*
Aluno........: Erick Felipy
Data.........: 24/05/2026
Objetivo.....: Criar uma função que conte e retorne a quantidade de vogais em uma string
*/
#include <stdio.h>
//Ultilezei o youtube para saber mais, não fazia a minima ideia de como fazer isso
int contarVogais(char texto[]) {
    int x = 0;
    int contador = 0;

    while (texto[x] != '\0') {
        if (texto[x] == 'a' || texto[x] == 'A' ||
            texto[x] == 'e' || texto[x] == 'E' ||
            texto[x] == 'i' || texto[x] == 'I' ||
            texto[x] == 'o' || texto[x] == 'O' ||
            texto[x] == 'u' || texto[x] == 'U') {
            
            contador++;
        }
        x++;
    }

    return contador;
}

int main() {
    char frase[100]; 
    int TotVogais;

    printf("CONTADOR DE VOGAIS\n\n");

    printf("Diga-me uma palavra ou frase..: ");
    scanf("%[^\n]", frase);

    TotVogais = contarVogais(frase);
    printf("\n");
    printf("Na sua Frase/Palavra tem....: %d\n", TotVogais);

    return 0;
}
