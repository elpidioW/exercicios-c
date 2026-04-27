#include <stdio.h>

int main(){
    
    int a, b, c;
    
    printf("Digite o valor de A e B: ");
    scanf("%d %d", &a, &b);
    
    printf("A = %d B = %d\n", a, b);
    
    c = a;
    a = b;
    b = c;
    
    printf("A= %d B = %d", a, b);
    
    
    
    return 0;
}


