#include <stdio.h>


int main()
{   
    float x, y;
    printf("Digite o valor de X: ");
    scanf("%f", &x);
    
    if(x == 2)
        printf("Erro: X não pode ser 2");
        
    else{
        y = 8 / (2 - x);
        printf("O valor de f(x) é: %f", y);
        
    }
    
    
    return 0;
}