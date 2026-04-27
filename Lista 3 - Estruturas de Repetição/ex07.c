#include <stdio.h>


int main(){
    
    int qtdnum = 0, numero, maior, menor, qtdpar = 0, soma = 0, somapar = 0, qtdimpar = 0;
    
    printf("Digite um numero: ");
    scanf("%d", &numero);
    maior = numero;
    menor = numero;
    soma +=numero;
    qtdnum++;

    if(numero % 2 == 0){
        qtdpar++;
        somapar+=numero;
    }
    else
        qtdimpar++;


    do{
        printf("Para finalizar a entrada de dados digite 30.000");
        printf("\nDigite um numero: ");
        scanf("%d", &numero);

        if(numero != 30000){
            soma+=numero;
            qtdnum++;

            if(numero > maior)
                maior = numero;
            if(numero < menor)
                menor = numero;
            
            if(numero % 2 == 0){
                qtdpar++;
                somapar+=numero;
            }
            else
                qtdimpar++;
        }
        else
            break;


    }while(1);
    
    printf("Soma dos numeros: %d", soma);
    printf("\nQuantidade de numeros: %d", qtdnum);
    printf("\nA media dos numeros: %.2f", (float)soma / (float)qtdnum);
    printf("\nMaior numero: %d", maior);
    printf("\nMenor numero: %d", menor);
    printf("\nMedia dos numeros pares: %.2f", (float)somapar / (float)qtdpar);
    printf("\nPorcentagem de numeros impares: %.2f%%", (float)qtdimpar / (float)qtdnum * 100);

    return 0;
}