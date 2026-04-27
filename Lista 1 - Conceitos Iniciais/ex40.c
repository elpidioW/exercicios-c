#include <stdio.h>


int main(){
    
    float despesas;
    
    printf("Digite o valor das despesas: ");
    scanf("%f", &despesas);
    
    
    printf("O valor com a gorjeta é: RS %.2f", despesas * 1.1);
 

    return 0;
}


