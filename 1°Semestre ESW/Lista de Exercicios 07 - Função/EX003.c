/*
Aluno........: Erick Felipy
Data.........: 20/05/2026
Objetivo.....: Criar uma função que retorne o calculo de media
*/
#include <stdio.h>
// Função responsavel por fazer o calculo da media
float calcularMedia(float N1, float N2, float N3)// Cria 3 variaveis e recebe seus valores da função main
{                                          
    float CalMedia = (N1 + N2 + N3) / 3.0; // Aqui a variavel soma os tres valores e divide pelo numero de elementos(3)
    return CalMedia;// O valor da variavel "CalMedia" retorna para a funçãp principal(main)
}
int main()
{
    float Nota1; // Recebe a primeira nota
    float Nota2; // Recebe a segunda nota
    float Nota3; // Recebe a terceira nota
    float Media; // Armazena o valor da media
    printf("INFORME OS NUMEROS DAS NOTAS (Obs: o calculo apenas mostrara 3 casas decimais)\n");
    printf("Informe o valor da nota 1...: ");
    scanf("%7f", &Nota1);
    printf("Informe o valor da nota 2...: ");
    scanf("%7f", &Nota2);
    printf("Informe o valor da nota 3...: ");
    scanf("%7f", &Nota3);

    printf("\n\n");
    printf("+------------------------------------------------------------------+\n");
    printf("|              INFORME O VALOR DAS NOTAS                           |\n");
    printf("+------------------------------------------------------------------+\n");
    printf("|Valor da Primeira Nota informada...: %-3.3f                      |\n", Nota1);
    printf("|Valor da Segunda Nota informada....: %3.3f                      |\n", Nota2);
    printf("|Valor da Terceira Nota informada...: %-3.3f                      |\n", Nota3);
    printf("+------------------------------------------------------------------+\n");
    Media = calcularMedia(Nota1, Nota2, Nota3); // As variaveis das notas seram mandadas para a função calcularMedia
    // Agora a variavel "Media" recebeu um valor vindo de outra função

    printf("|A media dos numeros '%.3f, %.3f e %.3f' e igual a....: %2.3f   |\n", Nota1, Nota2, Nota3, Media);
    printf("+------------------------------------------------------------------+\n\n");

    return 0;
}
