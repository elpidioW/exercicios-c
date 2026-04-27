#include <stdio.h>

int main(){
    
    float preco, preconovo;
    
    printf("Digite o valor do produto: ");
    scanf("%f", &preco);
    
    preconovo = preco * 0.91;
    
    printf("O preço novo é: RS %.2f", preconovo);


    return 0;
}
