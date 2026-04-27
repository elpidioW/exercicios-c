#include <stdio.h>

int main(){
    
    double x, xnum1, xnum2, xnum3;
    
    printf("Digite os valores de xnum1, xnum2 e xnum3 respectivamente: ");
    scanf("%lf, %lf, %lf", &xnum1, &xnum2, &xnum3);
    
    x = xnum1 + (xnum2 / (xnum3 + xnum1)) + (2 * (xnum1 - xnum2));
    
    
    printf("O valor de x é: %lf", x);

return 0;
}