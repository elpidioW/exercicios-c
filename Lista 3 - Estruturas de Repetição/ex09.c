#include <stdio.h>
#include <stdlib.h>


int main(){
    int qtdalunos, aprovados = 0, exame = 0, reprovados = 0;
    float n1, n2, totalclasse = 0, mediaaluno;


    printf("Digite a quantidade de alunos: ");
    scanf("%d", &qtdalunos);
    
    for(int i = 1; i <= qtdalunos; i++){
        printf("\nDigite a 1 nota do %d aluno: ", i);
        scanf("%f", &n1);
        printf("Digite a 2 nota do %d aluno: ", i);
        scanf("%f", &n2);
        mediaaluno = (n1+n2) / 2.0;
        printf("A media do %d aluno eh: %.2f", i, mediaaluno);

        if(mediaaluno <= 3){
            printf("\nReprovado");
            reprovados++;
        }
            
        else if(mediaaluno >= 3.1 && mediaaluno <= 6.9){
            printf("\nExame");
            exame++;
        }
                
            else{
                printf("\nAprovado");
                aprovados++;
            }
                
        totalclasse += mediaaluno;

    }

    system("cls");
    printf("\nAlunos aprovados: %d", aprovados);
    printf("\nAlunos de exame: %d", exame);
    printf("\nAlunos reprovados: %d", reprovados);
    printf("\nA media da classe eh: %.2f", totalclasse / (float)qtdalunos);
    

    return 0;
}/*
9. Faça um programa que receba 2 notas de N alunos. Calcule e mostre:
a) a média aritmética das 2 notas de cada aluno;
b) uma mensagem de acordo com as regras a seguir:
Média Aritmética Mensagem
Até 3 Reprovado
Entre 3 e 7 Exame
De 7 para cima Aprovado
c) o total de alunos aprovados;
d) o total de alunos de exame; 
e) o total de alunos reprovados;
f) a média da classe.
Assuma que o N informado é válido, assim como as 2 notas de cada aluno.
*/