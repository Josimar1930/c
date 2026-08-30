#include <stdio.h>

int main (){

    int nota,recuperacao;

    printf("Digite sua nota\n:");
    scanf("%d", &nota);
    printf("Fez a prova de recuperacao?(1=sim/0=nao):\n");
    scanf("%d",&recuperacao);

    if (nota >= 7 || recuperacao == 1)
    {
        printf("Aluno aprovado!\n");
    }
    else
    {
        printf("Aluno reprovado.");
    }
    return (0);
}