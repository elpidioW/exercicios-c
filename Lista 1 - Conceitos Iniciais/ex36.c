#include <stdio.h>

int main(){
    
    
    float vmedia, tempo, distancia, litros;
    
    printf("Digite o tempo da viagem: ");
    scanf("%f", &tempo);
    
    printf("Digite a velocidade média: ");
    scanf("%f", &vmedia);
    
    distancia = tempo * vmedia;
    litros = distancia / 12;

    
    printf("A velocidade média foi de %.1f km\n", vmedia);
    printf("O tempo gasto foi %.1f\n", tempo);
    printf("A distância percorrida foi: %.1f km\n", distancia);
    printf("Foram gastos %.1f litros", litros);
    
    return 0;
}


