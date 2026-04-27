#include <stdio.h>

int VerificaPrimo(int);

int main(){
    int vetor[10];

    for(int i = 0; i < 10; i++){
        printf("Digite o %d numero do vetor: ", i+1);
        scanf("%d", &vetor[i]);
    }

    for(int i = 0; i < 10; i++){
        if(VerificaPrimo(vetor[i]))
            printf("%d eh primo e esta na posicao %d do vetor\n", vetor[i], i);
    }

    return 0;
}


int VerificaPrimo(int numero){
    for(int i = 2; i < numero / 2; i++){
        if(numero % i == 0)
            return 0;
    }
    return 1;
}
