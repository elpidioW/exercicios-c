#include <stdio.h>

int main(){
    
    float altura, raio;
    
    printf("Digite o raio da lata: ");
    scanf("%f", &raio);
    
    printf("Digite a altura da lata:");
    scanf("%f", &altura);
    
    printf("O volume da lata é: %f ", 3.14159 * pow (raio, 2) * altura);
    
    return 0;
}


