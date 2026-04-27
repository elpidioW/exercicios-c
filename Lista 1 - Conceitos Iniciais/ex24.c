#include <stdio.h>


int main(){
    
    double base, altura, volume;
    
    printf("Digite o valor da base da pirâmide: ");
    scanf("%lf", &base);
    printf("Digite o valor da altura da pirâmide: ");
    scanf("%lf", &altura);
    
    volume = (base * altura) / 3;
    
    printf("O volume da pirâmide é: %lf", volume);
    
    
return 0;
}