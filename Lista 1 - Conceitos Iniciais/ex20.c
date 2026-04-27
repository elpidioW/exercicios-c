#include <stdio.h>
#include <math.h>

int main(){
    
    float base, altura, perimetro, area, diagonal;
    
    printf("Digite o tamanho da base do retângulo: ");
    scanf("%f", &base);
    printf("Digite o tamanho da altura do retângulo: ");
    scanf("%f", &altura);
    
    perimetro = (2 * base) + (2 * altura);
    area = base * altura;
    diagonal = sqrt(pow(base,2) + pow(altura,2));
    
    printf("Perímetro: %1f\n", perimetro);
    printf("Área: %f\n", area);
    printf("Diagonal: %f\n", diagonal);
    
    
return 0;
}