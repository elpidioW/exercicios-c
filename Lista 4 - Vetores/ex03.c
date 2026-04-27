#include <stdio.h>

int main(){
    
    int vetor[10], somapar = 0, qtdimpar = 0;

    for(int i = 0; i < 10; i++){
        printf("Digite o %d numero: ", i+1);
        scanf("%d", &vetor[i]);
        if(vetor[i] % 2 == 0)
            somapar += vetor[i];
        else
            qtdimpar++;
    }

    printf("Numeros Pares: ");
    for(int i = 0; i < 10; i++){
        if(vetor[i] % 2 == 0)
            printf("%d, ", vetor[i]);
    }

    printf("\n\nA soma dos numeros pares eh: %d", somapar);

    printf("\nNumeros Impares: ");
    for(int i = 0; i < 10; i++){
        if(vetor[i] % 2 != 0)
            printf("%d, ", vetor[i]);
    }

    printf("\nQuantidade de numeros impares: %d", qtdimpar);

    return 0;
}