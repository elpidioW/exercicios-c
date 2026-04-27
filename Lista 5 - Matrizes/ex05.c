#include <stdio.h>
#include <stdlib.h>

int main()
{
    
    float matriz[2][4], mes, ano = 0, semanas[4] = {0};
    
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 4; j++){
            
            printf("Digite o total vendido na semana %d do mes %d: ", j+1, i+1);
            scanf("%f", &matriz[i][j]);
            semanas[j] += matriz[i][j];
            
        }
    }
    
    system("cls");

    for(int i = 0; i < 2; i++){
        mes = 0;
        for(int j = 0; j < 4; j++){
            mes += matriz[i][j];
            ano += matriz [i][j];
        }
        printf("O total vendido no mes %d foi: RS %.2f\n", i+1, mes);
    }
    
    printf("O total vendido no ano foi: RS %.2f\n\n", ano);

    for(int i = 0; i < 4; i++){
        printf("O total vendido nas semanas %d foi: %.2f\n", i+1, semanas[i]);
    }

    return 0;
}