#include <stdio.h>

int main(){
    float preco = 6.00;
    int qtdingressos = 130; 

    printf("[Preco]|[I.Vend]|[Lucro]");

    while(preco > 1){
        printf("\n %.2f\t  %d\t %.2f", preco, qtdingressos, (preco * qtdingressos) - 300);
        preco -= 0.6;
        qtdingressos += 30;
    }
    
    return 0;
}