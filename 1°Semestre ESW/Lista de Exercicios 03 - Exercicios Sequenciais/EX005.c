/*
Autor.....:Erick Felipy
Data:.....:29/03/2026
Objetivo..: O salário final de cada empregado e o lucro (líquido) da loja.
*/

#include <stdio.h>
int main (){
    //Variaveis que o usuario coloca
    int NumEmpre; //número de empregados da loja
    float SalMin; //o valor do salário mínimo
    float PrecoCusto;
    int NumBiciVen; //Numero de bicicletas vendidas

    //Variaveis dependentes das do usuario
    float PrecoVenda; //Preço de Custo + 50%
    float TotalVendas; //Quanto recebeu ao vender tudo
    float Comissao; // 15% sobre as biclicletas vendidas
    float PartComissao; //Quanto cada empregado recebeu

    float SalFunc;
    float Lucro;

    //Informações pedidas
    printf("Qual o numero de funcionarios da loja..: ");
    scanf("%d", &NumEmpre);
    printf("Qual o salario minimo dos funcionarios.: R$");
    scanf("%f", &SalMin);
    printf("Qual o preço de custo de cada bicicleta: R$");
    scanf("%f", &PrecoCusto);
    printf("Numero de bicicletas vendidas..........: ");
    scanf("%d", &NumBiciVen);


    //Calculos
    PrecoVenda = PrecoCusto + (PrecoCusto * 0.5); //Preco de venda (Preco da biclicleta mais 50%)
    printf("O preco de venda de cada bicicleta foi de: R$%.2f\n", PrecoVenda);
    TotalVendas = PrecoVenda * NumBiciVen; //Quanto recebeu ao vender todas as bicicletas
    printf("O valor total de bicicletas vendidas foi de R$%.2f\n", TotalVendas);

    Comissao = (PrecoCusto * 0.15) * NumBiciVen; //Descobrindo a comissao total
    printf("A comissao sera de R$%.2f por bicicleta\n", Comissao);
    PartComissao = Comissao / NumEmpre; //Dividindo a comissao entre os funcionarios
    printf("Cada funcionario recebera uma comissao de R$%.2f\n", PartComissao);


    SalFunc = (SalMin * 2) + PartComissao; //Salario minimo * 2 mais a parte de cada um da comissao
    printf("O salario de cada funcionario foi de R$%.2f\n", SalFunc);

    Lucro = TotalVendas - (PrecoCusto * NumBiciVen) - (Comissao); //Total de vendas menos(-) quanto paguei por todas as bicicletas menos(-) a comissão
    printf("O lucro da loja foi de R$%.2f", Lucro);

    return 0;
}