#include <stdio.h>


int main(){
    
    int peso;

    
    printf("Digite o peso (Em kg): ");
    scanf("%d", &peso);
    
    
    printf("O peso dela em gramas é: %d\n", peso * 1000);
    printf("O peso se ela engordar 12%% será: %d gramas.", peso * 1200);

 
    return 0;
}


