#include <stdio.h>

int main(){
    
    int dividendo, divisor;
    printf("Digite o dividendo e o divisor respectivamente: ");
    scanf("%d %d", &dividendo, &divisor);

    for(int quociente = 0; dividendo > -1; quociente++){
        if(dividendo >= divisor){
            dividendo -= divisor;
        }
        else{
            printf("Quociente: %d", quociente);
            printf("\nResto: %d", dividendo);
            break;
        }
    }

    return 0;
}