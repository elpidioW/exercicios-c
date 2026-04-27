#include <stdio.h>

int main(){
    
    int n1, n2, total = 0;
    printf("Digite N1: ");
    scanf("%d", &n1);
    printf("Digite N2: ");
    scanf("%d", &n2);

    if(n2>0){
        for(int i = 1; i <= n2; i++){
        total += n1;
        }
    }
    else{
        for(int i = -1; i >= n2; i--){
        total -= n1;
        }
    }

    printf("%d x %d = %d", n1, n2, total);
    return 0;
}