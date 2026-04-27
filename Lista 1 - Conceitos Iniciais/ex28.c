#include <stdio.h>
#include <math.h>
int main(){
    
    float c1, c2, h;
    
    printf("Digite os valores dos catetos: ");
    scanf("%f %f", &c1, &c2);
    
    h = sqrt(pow(c1, 2) + pow(c2, 2));
    
    
    printf("O valor da hipotenusa é: %f", h);

return 0;
}