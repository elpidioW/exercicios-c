#include <stdio.h>

int main(){
    
    
    int lcd, led, plasma;
    float minimo;
    
    printf("Digite o valor do salário mínimo: ");
    scanf("%f", &minimo);
    
    printf("Digite a quantidade de TVs LCD vendidas: ");
    scanf("%d", &lcd);
    
    printf("Digite a quantidade de TVs LED vendidas: ");
    scanf("%d", &led);
    
    printf("Digite a quantidade de TVs de Plasma vendidas: ");
    scanf("%d", &plasma);
    
    
    printf("O salário final é: %.2f", (minimo * 2) + (lcd * 55) + (led * 60) + (plasma * 55));
    
    return 0;
}
