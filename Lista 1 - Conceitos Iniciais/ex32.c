#include <stdio.h>

int main(){
    
    int segundos;
    
    printf("Digite o tempo de duração (Em segundos): ");
    scanf("%d", &segundos);
    

    printf("Horas: %d\n", ((segundos / 60) / 60));
    printf("Minutos: %d\n", ((segundos / 60) % 60));
    printf("Segundos: %d", (segundos % 60) % 60 );

    return 0;
}
