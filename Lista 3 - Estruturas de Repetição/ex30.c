#include <stdio.h>
#include <math.h>
#define pi 3.14159265359

int main(){
    
    float raio = 0;

    while(raio <= 20){

        printf("\nVolume da esfera de Raio %.1f: %.1f cm cubicos", raio, (4.0/3.0) * pi * pow(raio, 3));


        raio += 0.5;
    }
    return 0;
}