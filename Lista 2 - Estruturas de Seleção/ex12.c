#include <stdio.h>


int main()
{   
    int idade;
    printf("Digite a idade da pessoa: ");
    scanf("%d", &idade);
    
    switch(idade){
        case 0 ... 2:
            printf("Recém-nascido");
            break;
            
        case 3 ... 11:
            printf("Criança");
            break;
            
        case 12 ... 19:
            printf("Adolescente");
            break;
        
        case 20 ... 55:
            printf("Adulto");
            break;
            
        default:
            printf("Idoso");
    }
    
    return 0;
}