#include <stdio.h>
#include <math.h>
int main(){
    
    float maior, menor, area;
    
    printf("Digite os valores das diagonais do losângulo: ");
    scanf("%f %f", &maior, &menor);
    
    area = (maior * menor) / 2;
    
    printf("O área do losângulo é: %f", area);

return 0;
}