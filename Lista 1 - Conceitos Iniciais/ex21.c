#include <stdio.h>
#include <math.h>
#define pi 3.1415926


int main(){
    
    float raio, perimetro, area;
    
    printf("Digite o tamanho do raio do circulo: ");
    scanf("%f", &raio);
    
    perimetro = 2 * pi * raio;
    area = pi * pow(raio, 2);
    
    printf("Perímetro: %f\n", perimetro);
    printf("Área: %f\n", area);
    
    
return 0;
}