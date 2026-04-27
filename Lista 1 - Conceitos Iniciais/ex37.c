#include <stdio.h>

int main(){
    
    
    float valor, reajvalor;
    int taxa, tempo;
    
    printf("Digite o valor da prestação: ");
    scanf("%f", &valor);
    
    printf("Digite o tempo do atraso: ");
    scanf("%d", &tempo);
    
    printf("Digite o valor da taxa (Em %%): ");
    scanf("%d", &taxa);
    
    reajvalor = valor + (valor * ((float)taxa / 100) * tempo);

    printf("O valor reajustado da prestação é: RS %.2f", reajvalor);
   
    return 0;
}


