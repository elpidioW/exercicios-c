#include <stdio.h>


int main(){
    
    float valordep, taxa, rend, valortt;

    
    printf("Digite o valor do depósito: ");
    scanf("%f", &valordep);
    
    printf("Digite o valor da taxa (Em %%): ");
    scanf("%f", &taxa);
    
    printf("O rendimento foi de: RS %.2f\n", (valordep * (taxa / 100 + 1)) - valordep);
    printf("O valor total é: RS %.2f", valordep * (taxa / 100 + 1));
    
 
    return 0;
}


