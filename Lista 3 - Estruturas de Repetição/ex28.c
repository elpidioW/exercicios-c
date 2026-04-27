#include <stdio.h>
#include <math.h>

int main(){
    
    double divisor = 1, s=0;

    for(int i = 1; i<= 51; i++){
        
        if(i % 2 == 0)
            s -= 1.0 / pow(divisor, 3);
        else
            s += 1.0 / pow(divisor, 3);

        divisor += 2;
    }

    printf("pi = %lf", cbrt(s * 32));

    return 0;
}