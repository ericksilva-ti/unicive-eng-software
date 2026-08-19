#include <stdlib.h>
#include <time.h>
#include <stdio.h>


int main (){
    //Variareis a declarar
    int num;
    int segredo;
    //Comando que ira sortiar um numero aleatoriamente
    srand(time(NULL));
    segredo = rand() % 10;


    printf("Qual sera o seu numero: ");
    scanf("%d", &num);

    if (segredo == num){
        printf("Acertou!!");
        printf("\nO numero era realmente %d\n", segredo);
    } else if (segredo < num){
        printf("Errado, muito alto! O numero era %d", segredo);
    } else{
        printf("Errado, muito baixo! O numero era %d", segredo);
    }
    
    return 0;
}