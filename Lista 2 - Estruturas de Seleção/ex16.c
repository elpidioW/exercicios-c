#include <stdio.h>
#include <math.h>

int main()
{   
    
    float a, b, c, delta, x1, x2;

    printf("Digite o valor de A: ");
    scanf("%f", &a);
    
    printf("Digite o valor de B: ");
    scanf("%f", &b);
    
    printf("Digite o valor de C: ");
    scanf("%f", &c);
    
    delta = pow(b, 2) - (4 * a * c);

    if(delta > 0){
        
        x1 = ((-1 *b) + sqrt(delta)) / (2 * a);
        x2 = ((-1 *b) - sqrt(delta)) / (2 * a);
        
        printf("Raizes Distintas!\n");
        printf("X1: %f\n", x1);
        printf("X2: %f", x2);
    }
    
    else if(delta == 0){
        
        x1 = (-1 *b) / (2 * a);
        printf("Raiz Única!\n");
        printf("X: %f\n", x1);
    }
    
    else
        printf("Raizes Imaginárias!");
    
    
    
    return 0;
}