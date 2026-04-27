#include <stdio.h>
#include <math.h>


int main(){
    
    int razao, termo1, termo5;
    
    printf("Digite a razão e o valor do 1º termo: ");
    scanf("%d %d", &razao, &termo1);
    
    termo5 = termo1 * pow(razao,4);
    printf("O quinto termo da PG é: %d", termo5);
    
return 0;
}