#include <stdio.h>
#include <stdlib.h>

int main(){
    
    float atletas[5][10], maior;

    for(int i = 0; i < 5; i++){
        printf("Digite as alturas dos atletas da %d delegacao: ", i+1);
        for(int j = 0; j < 10; j++){
            
            scanf("%f", &atletas[i][j]);
        }
    }

    for(int i = 0; i < 5; i++){
        maior = 0;
        for(int j = 0; j < 10; j++){

            if(atletas[i][j] > maior)
                maior = atletas[i][j];
        
        }
        printf("\nO maior atleta da delegacao %d tem %.2f de altura", i+1, maior);
    }
    return 0;
}