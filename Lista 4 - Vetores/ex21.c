#include <stdio.h>

void PreencheVetor(float []);


int main(){

    int codigo;
    float vetor[10];

    printf("Digite o codigo: ");
    scanf("%d", &codigo);

    
    switch (codigo){
        case 1:

            PreencheVetor(vetor);

            for(int i = 0; i < 10; i++){
                printf("%f\n", vetor[i]);
            }
            break;
        

        case 2:

            PreencheVetor(vetor);

            for(int i = 9; i >= 0; i--){
                printf("%f\n", vetor[i]);
            }
            break;


        default:
            printf("PROGAMA ENCERRADO!\a");
    }
    
    return 0;
}


void PreencheVetor(float vetor[]){
    for(int i = 0; i < 10; i++){
        printf("Digite o %d numero do vetor: ", i+1);
        scanf("%f", &vetor[i]);
    }
}