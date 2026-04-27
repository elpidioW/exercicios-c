#include <stdio.h>

#define TAM 10

int ContaRepeticao(int [], int);

int main(){

    int A[10], aux, qtd;

    for(int i = 0; i < TAM; i++){
        printf("Digite o %d numero do vetor: ", i+1);
        scanf("%d", &A[i]);
    }

    for(int i = 0; i < TAM; i++){
        aux = 0;

        qtd = ContaRepeticao(A, A[i]);

        for(int j = i - 1; j >= 0; j--){
            
            if(A[i] == A[j]){
                aux++;
                break;
            }
        }

        if(!(aux) && qtd >=2){
            printf("O numero %d se repete %d vezes\n", A[i], qtd);
        }
    }

    return 0;
}


int ContaRepeticao(int vetor[], int numero){

    int cont = 0;
    for(int i = 0; i < TAM; i++){
        if(numero == vetor[i])
            cont++;
    }
    return cont;
}