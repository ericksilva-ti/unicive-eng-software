/*
Autor.......: Erick Felipy
Data........: 07/05/2026
Objetivo....: Ler um vetor A com 20 elementos inteiros. Calcular a soma S
*/
#include <stdio.h>
#include <math.h>

int main() {
    int i, j, n; // i e j para os laços

    // 1. Leitura do grau do polinômio
    printf("Digite o grau do polinomio (N): ");
    scanf("%d", &n);

    // 2. Leitura dos coeficientes
    double coeficientes[n + 1]; 
    
    for (i = 1; i <= n; i++) {
        printf("Digite o coeficiente a%d: ", i);
        scanf("%lf", &coeficientes[i]);
    }

    // 3. Leitura de 10 valores de x
    for (j = 1; j <= 10; j++) {
        double valor_x, px = 0; // Nome diferente para não confundir com o contador
        
        printf("\n[%d/10] Digite o valor de x: ", j);
        scanf("%lf", &valor_x);

        // 4. Calculo de P(x)
        for (i = 1; i <= n; i++) {
            // Aqui: valor_x elevado ao índice i
            px += coeficientes[i] * pow(valor_x, i);
        }

        // 5. Impressão do resultado
        printf("P(%.2f) = %.2f\n", valor_x, px);
    }

    return 0;
}