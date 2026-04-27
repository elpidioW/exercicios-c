#include <stdio.h>
#include <math.h>

int main(){

    double a=0.0;

    printf("[ A ] [SEN A]");
    while (a <= 6.3){     
        printf("\n %.1lf |\t%.1lf", a, a - (pow(a, 3) / 6) + (pow(a, 5) / 120) - (pow(a, 7) / 5040));
        a+=0.1;
    }
    
    return 0;
}