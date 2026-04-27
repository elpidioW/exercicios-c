#include <stdio.h>

int main(){

    float n1, n2, media;
    printf("Digite quaisquer dois números separados por um espaço: ");
    scanf("%f %f", &n1, &n2);
    media = (n1+n2)/2;
    printf("Média %f", media);
  
return 0;
}