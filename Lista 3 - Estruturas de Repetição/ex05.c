#include <stdio.h>
#include <stdlib.h>

int main(){
    int idade, idade50 = 0, idade10e20 = 0, confirma, peso40 = 0, qtdpessoas = 0;
    float altura, peso, somaaltura = 0;


    do{
        qtdpessoas++;
        printf("Digite a idade, a altura, e o peso, respectivamente: ");
        scanf("%d %f %f", &idade, &altura, &peso);

        if(idade > 50)
            idade50++;
        
        if(altura >= 10 && altura <= 20){
            somaaltura += altura;
            idade10e20++;
        }

        if(peso < 40)
            peso40 ++;

        system("cls");
        printf("\1 - Sim");
        printf("\nOutro valor diferente de 1 - Nao");
        printf("\nDeseja continuar digitando dados? ");    
        scanf("%d", &confirma);
        system("cls");
        }while(confirma == 1);


    printf("%d pessoas tem mais de 50 anos", idade50);
    idade10e20 == 0 ? printf("\n%.2f eh a media das alturas das pessoas com idade entre 10 e 20 anos", 0.0) 
    : printf("\n%.2f eh a media das alturas das pessoas com idade entre 10 e 20 anos", somaaltura / idade10e20);
    printf("\n%.2f%% das pessoas tem peso inferior a 40 quilos", ((float)peso40 / (float)(qtdpessoas)) * 100 );

    
    return 0;
}