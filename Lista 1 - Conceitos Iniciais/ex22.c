#include <stdio.h>
#include <math.h>

int main(){
    
    float lado, perimetro, area, diagonal;
    
    printf("Digite o tamanho do lado do quadrado: ");
    scanf("%f", &lado);
    
    perimetro = lado * 4;
    area = pow(lado, 2);
    diagonal = lado * sqrt(2);
    
    printf("Perímetro: %f\n", perimetro);
    printf("Área: %f\n", area);
    printf("Diagonal: %f", diagonal);
    
    
return 0;
}