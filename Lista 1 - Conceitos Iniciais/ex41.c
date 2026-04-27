#include <stdio.h>


int main(){
    
    int horas, minutos;
    
    
    printf("Digite o horário: ");
    scanf("%d %d", &horas, &minutos);
    
    
    printf("Se passaram %d minutos desde o início do dia.", (horas * 60) + minutos);
 

    return 0;
}


