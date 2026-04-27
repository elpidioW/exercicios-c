#include <stdio.h>

int main(){

    int dividendo, divisor, quociente, resto;

    printf("Digite o dividendo e o divisor separados por um espaco: ");

    scanf("%d %d",&dividendo, &divisor);
    
    if(divisor == 0){
        printf("ERRO: O DIVISOR NAO PODE SER 0");
        
    }
    
    else{
        
        quociente = dividendo/divisor;
        resto = dividendo%divisor;
    
        printf("Dividendo: %d\n", dividendo);
        printf("Divisor: %d\n", divisor);
        printf("Quociente: %d\n", quociente);
        printf("Resto: %d", resto);
        }
    
return 0;
}