/*
Autor...: Erick Felipy
Data....: 08/04/2026
Objetivo: Cálculo da Área de Figuras Geométricas
*/
#include <stdio.h>

int main() {
    int opcao;
    float lado;
    float base;
    float altura;
    float area;

    printf("Qual dessa figuras geometrica voce escolhe:\n");
    printf("1 - Quadrado\n");
    printf("2 - Retangulo\n");
    printf("3 - Triangulo\n");
    printf("Opcao: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("Informe o valor do lado: ");
            scanf("%f", &lado);
            area = lado * lado;
            printf("Area do Quadrado = %.2f\n", area);
            break;

        case 2:
            printf("Informe a base: ");
            scanf("%f", &base);
            printf("Informe a altura: ");
            scanf("%f", &altura);
            
            area = base * altura;
            printf("Area do Retangulo = %.2f\n", area);
            break;

        case 3:
            printf("Informe a base: ");
            scanf("%f", &base);
            printf("Informe a altura: ");
            scanf("%f", &altura);

            area = (base * altura) / 2;
            printf("Area do Triangulo = %.2f\n", area);
            break;

        default:
            printf("Opcao invalida!\n");
    }

    return 0;
}