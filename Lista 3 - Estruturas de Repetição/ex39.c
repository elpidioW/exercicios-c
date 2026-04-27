#include <stdio.h>
#include <stdlib.h>


int main(){
    int nmrboi, nmagro, ngordo;
    float boi, pgordo, pmagro;

    printf("Digite o numero do boi: ");
    scanf("%d", &nmrboi);
    printf("Digite o peso do boi: ");
    scanf("%f", &boi);

    pgordo = boi;
    pmagro = boi;
    nmagro = nmrboi;
    ngordo = nmrboi;
    

    for(int i = 2; i < 4; i++){
        system("cls");
        printf("Digite o numero do numero do boi: ");
        scanf("%d", &nmrboi);
        printf("Digite o peso do boi: ");
        scanf("%f", &boi);

        if(boi > pgordo){
            ngordo = nmrboi;
            pgordo = boi;
        }
        if(boi < pmagro){
            nmagro = nmrboi;
            pmagro = boi;
        }       
    }

    printf("%d eh o numero do boi mais gordo e ele pesa %.2f kg", ngordo, pgordo);
    printf("\n%d eh o numero do boi mais magro e ele pesa %.2f kg", nmagro, pmagro);
    
    return 0;
}