#include <stdio.h>

int main(){

    float h = 0, j = 1;

    for(float i = 1; i<=50; i++){
        h += j/i;
        j+=2;
        
    }
    
    printf("O valor de h eh: %f", h);
    
    return 0;
}