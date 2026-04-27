#include <stdio.h>

int main(){

    int soma=0, qtdpar = 0;
    for(int i=50; i<=70; i++){ 
        if(i % 2 == 0){
            soma+=i;
            qtdpar++;
        }
    }
    
    printf("A soma dos valores pares na faixa de 50 a 70 eh: %d", soma);
    printf("\nA media aritmetica dos mesmos valores eh: %.2f", (float)soma / (float)qtdpar);
    return 0;
}