#include <stdio.h>
#include <math.h>


int main(){

    double n1;

    printf("Digite um número: ");
    scanf("%lf", &n1);
    


    printf("Número: %.2lf\n", n1);
    printf("Quadrado: %.2lf\n", pow(n1,2));
    printf("Raiz quadrada: %.2lf", sqrt(n1));

return 0;
}