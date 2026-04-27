#include <stdio.h>
#include <math.h>

int main(){
    
    float base, altura, profundidade, diagonal;
    
    printf("Digite o tamanho da base do paralelepípedo: ");
    scanf("%f", &base);
    
    printf("Digite o tamanho da altura do paralelepípedo: ");
    scanf("%f", &altura);
    
    printf("Digite o tamanho da profundidade do paralelepípedo: ");
    scanf("%f", &profundidade);
    
    diagonal = sqrt(pow(base, 2) + pow(altura, 2) + pow(profundidade, 2));
    
    printf("O tamanho da diagonal é: %f", diagonal);
    
    
    
return 0;
}