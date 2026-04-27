#include <stdio.h>


int main(){

    int cdu;
    
    printf("Digite um número no formato CDU: ");
    scanf("%d", &cdu);
    
    int udc = (cdu/100) + (((cdu%100)/10)*10) + (((cdu%100)%10)*100); 
    
    printf("UDC: %03d", udc);

return 0; 
}