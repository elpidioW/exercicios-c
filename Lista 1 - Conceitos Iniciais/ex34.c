#include <stdio.h>

int main(){
    
    float celsius;
    
    printf("Digite a temperatura em Cº: ");
    scanf("%f", &celsius);
    
    printf("A temperatura em Fº é: %.1f ", (9 * celsius + 160) / 5);
    
    return 0;
}


