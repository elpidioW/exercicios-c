#include <stdio.h>
#include <math.h>


int main(){
    

    double x1, x2, y1, y2;
    
    printf("Digite as coordenadas de A (x1 e x2): ");
    scanf("%lf %lf", &x1, &x2);
    
    printf("Digite as coordenadas de B (y1 e y2): ");
    scanf("%lf %lf", &y1, &y2);
    
    
    printf("A distância entre A e B é: %lf", sqrt((pow(x2 - x1, 2)) + (pow(y2 - y1, 2))));

    return 0;
}
