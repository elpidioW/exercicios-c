#include <stdio.h>

int main(){
    int numero;
    while(1){
        printf("\nDigite um numero inteiro positivo para descobrir se ele eh quadrado perfeito ou um numero menor ou igual a zero para encerrar o programa: ");
        scanf("%d", &numero);
        if(numero <= 0){
            printf("Progama encerrado");
            break;
        }
        else{
            for(int i=1; 1; i++){
                if(i*i < numero) 
                    continue;
                else if(i*i == numero){
                    printf("O numero %d eh quadrado perfeito e sua raiz eh %d", numero, i);
                    break;
                }
                    else if(i*i > numero){
                        printf("O numero %d nao eh quadrado perfeito", numero);
                        break;
                    }    
            }

        }

        }

    return 0;
}