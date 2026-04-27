#include <stdio.h>
#include <math.h>

int main(){
    
    float num1, num2;

    
    printf("Digite dois números reais: ");
    scanf("%f %f", &num1, &num2);
    
    printf("O quadrado da diferença é: %f\n", pow(num1 - num2, 2));
    printf("A diferença entre os quadrados é: %f", pow(num1, 2) - pow(num2, 2));

    return 0;
}


