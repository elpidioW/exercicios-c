#include <stdio.h>

int main(){
    
    int dado[6] = {0}, sorteio;
    for(int i = 0; i< 20; i++){
        printf("Digite o resultado do %d sorteio: ", i+1);
        scanf("%d", &sorteio);
        dado[sorteio-1]++;
    }

    for(int i = 0; i < 6; i++){
        printf("O numero %d apareceu %d vezes\n", i+1, dado[i]);
    }
    return 0;
}