/*
Autor.....: Erick Felipy
Data......: 25/04/2026
Objetivo..:  
*/
#include <stdio.h>
int main(){
    //variaveis
    int x; //Variavel do looping no for
    float NumPessoas; //Numero de pessoas que responderam a pesquisa
    float PorcePorPessoa; //Porcentagem por pessoa (Quanto cada pessoa representa)

    float Salario; //Servi para guardar o salario digitado pelo usuario
    float SalTot;  //Ira somar todos os salarios
    float MediaSal; //Ira fazer a media dos salarios

    int Filhos; //Iremos registrar o numero de filhos do usuario
    int TotalFil; //Ira somar a quantidade total de filhos na cidade
    float MediaFil; //A media de quantos filhos por pessoa deve ter a´proximadamente

    float MaiorSalario; //Ira quardar o maior salario que tem na cidade

    int Ganham100; //Quantidade de pessoas que ganham ate 100 reais
    float PorcePessoas100; //Porcentagem de pessoas que ganham ate 100 reais
    


    printf("Quantas pessoas participaram da pesquisa..: ");
    scanf("%f", &NumPessoas); //Aqui descobrimos o numero de pessoas que participaram da pesquisa da cidade
    
    //Definimos os valores iniciais de variaveis que iram acrescentar valor conforme o codigo avanca
    x = 1; //O looping comeca em 1
    SalTot = 0; 
    TotalFil = 0;
    Ganham100 = 0;

    PorcePorPessoa = 100 / NumPessoas; //A porcentagem de cada pessoa; quantos porcento uma pessoa tem (Isso ajudara para mais tarde descobrir quantos ganham ate 100 reais)
    printf("A porcentagem por pessoa e: %.2f\n", PorcePorPessoa);
    printf("\n");
    
    do
    {
        printf("Qual o seu salario.......: R$");
        scanf("%f", &Salario);
        printf("Quantos filhos voce tem..: ");
        scanf("%d", &Filhos);
        printf("\n");

        SalTot = SalTot + Salario; //Salario comeca em zero(0), a cada salario digitado ira acrescentar ao salario total
        TotalFil = TotalFil + Filhos; //Quantidade de filhos comeca em zero(0), a cada numero de filhos digitado pelo usuario, seram acrescentados ao numero total de filhos


        if (Salario > MaiorSalario) //Descobriremos qual o maior salario da cidade; O maior salario comeca em zero(0) e conforme aparece numeros maiores ira sendo substituido ate nao haver valores maiores que o atual
        {
            MaiorSalario = Salario;
        }else if (Salario <= 100) //Cada vez que for encontrado alguem que ganha ate 100 reais, sera adicionado +1 ao total de pessoas que ganham ate 100
        {
            Ganham100 = Ganham100 + 1;
        }
        
        x++;
    } while (x <= NumPessoas);

    MediaSal = SalTot / NumPessoas; //Calculo da media (Salario total dividido pelo numero de participantes)
    MediaFil = TotalFil / NumPessoas; //Calculo da media (Total de filhos dividido pelo numero de participantes)

    PorcePessoas100 = PorcePorPessoa * Ganham100; //Descobrir quantos porcento da populacao ganha ate 100 (Porcentagem por pessoa x Numero de pessoas que ganham ate 100)

    printf("\n");
    //Informar os resultados da pesquisa
    printf("A media de salario e...........: R$%.2f\n", MediaSal);
    printf("A media de filhos e............: %.1f\n", MediaFil);
    printf("O maior salario e..............: %.2f\n", MaiorSalario);
    printf("O numero de pessoas que ganha..: %.2f\n", PorcePessoas100);
    
    return 0;
}