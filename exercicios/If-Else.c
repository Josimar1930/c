#include <stdio.h>

int main (){

    float nota;
    printf("Digite sua nota:\n");
    scanf("%f", &nota);

    if(nota >= 6){
        printf("Aprovado!\n");
    }
    else{
        printf("Reprovado.");
    }
}