/*
Autor...: Erick Felipy
Data....: 06/04/2026
Objetivo: Media Aritmética de Notas Pares
*/
#include <stdio.h>

int main() {
    int n1;
    int n2;
    int n3;
    int somaPar = 0;
    int contaPar = 0;

    int media;

    //Perguntar os numeros ao usuario
    printf("Digite a primeira nota: ");
    scanf("%d", &n1);

    printf("Digite a segunda nota: ");
    scanf("%d", &n2);

    printf("Digite a terceira nota: ");
    scanf("%d", &n3);

    //Verifir se cada uma e par
    if (n1 % 2 == 0) {
        somaPar += n1;
        contaPar++;
    }
    
    if (n2 % 2 == 0) {
        somaPar += n2;
        contaPar++;
    }
    
    if (n3 % 2 == 0) {
        somaPar += n3;
        contaPar++;
    }

    //Calcular a média dividindo a soma pela quantidade de pares achados
    if (contaPar > 0) {
        
        media = somaPar / contaPar;
        printf("Media das notas pares: %d\n", media);
    } else {
        printf("NENHUMA DAS NOTAS E NUMERO PAR\n");
    }

    return 0;
}