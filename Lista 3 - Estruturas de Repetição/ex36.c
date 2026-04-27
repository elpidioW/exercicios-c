#include <stdio.h>

int main(){
    
    int decimal, i=0;
    char vhexa[8] = {0};
    vhexa[0]= '\0';
    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &decimal);


    while(decimal != 0){
        if(decimal % 16 <= 9)
            vhexa[i] = (char) (decimal % 16) + '0';
            
        else{
            switch(decimal % 16){
                case 10:
                    vhexa[i] = 'A';
                    break;
                
                case 11:
                    vhexa[i] = 'B';
                    break;
                
                case 12:
                    vhexa[i] = 'C';
                    break;
                
                case 13:
                    vhexa[i] = 'D';
                    break;

                case 14:
                    vhexa[i] = 'E';
                    break;

                default:
                    vhexa[i] = 'F';
            }
        }
        decimal /= 16;
        i++;
    }

    printf("Em hexadecimal este numero eh: ");

    for(int i = 8; i >= 0; i--){
        printf("%c", vhexa[i]);
    }
    
    return 0;
}