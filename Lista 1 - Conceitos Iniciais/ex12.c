#include <stdio.h>

int main(){

    float n1, n2, n3, n4;

    printf("Digite quatro números separados por espaços: ");

    scanf("%f %f %f %f", &n1, &n2, &n3, &n4);
    
    float media = (n1+ (n2 * 2) + (n3 *3) + (n4 * 4)) / 10;
    printf("A média ponderada é: %.2f", media);

return 0;
}