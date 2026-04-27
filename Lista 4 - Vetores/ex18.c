#include <stdio.h>

int main(){

    int vetor[10] = {0}, aux;
    for(int i = 0; i < 10; i++){
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &vetor[i]);
        
        for(int j = 0; j < i; j++){
            if(vetor[i] < vetor[j]){
                aux = vetor[i];
                vetor[i] = vetor[j];
                vetor[j] = aux;
            } 
        }
    }

    for(int i = 0; i < 10; i++){
        printf("%d ", vetor[i]);

    }
    return 0;
}