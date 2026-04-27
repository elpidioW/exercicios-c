#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define pi 3.14159


int main()
{
    int forma;
    float altura, raio, area, volume;
    
    printf("Formas:\n");
    printf("Cone Reto- 1\n");
    printf("Cilindro - 2\n");
    printf("Esfera - 3\n");
    printf("Digite o n° correspondente: ");
    scanf("%d", &forma);
    system("clear");
    
    printf("Digite o valor do raio: ");
    scanf("%f", &raio);

    if (forma == 1 || forma == 2){
        printf("Digite o valor da altura: ");
        scanf("%f", &altura);
    }
    
    system("clear");

    switch(forma){
        case 1:
            volume = (pi * pow(raio, 2) * altura) / 3;
            area = pi * raio * sqrt((pow(raio, 2) + pow(altura, 2)));
            printf("Volume: %f\n", volume);
            printf("Área: %f", area);
            break;
        
        case 2:
            volume = pi * pow(raio, 2) * altura;
            area = 2 * pi * raio * altura;
            printf("Volume: %f\n", volume);
            printf("Área: %f", area);
            break;
            
        case 3:
            volume = (4.0/3.0) * pi * pow(raio, 3); 
            area = 4 * pi * pow(raio, 2);
            printf("Volume: %f\n", volume);
            printf("Área: %f", area);
            break;
        
    }
    
    
    return 0;
}
