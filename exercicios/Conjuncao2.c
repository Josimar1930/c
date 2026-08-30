#include <stdio.h>

int main ()
{
    int idade, carteira;

    printf("Qual é sua idade?:\n");
    scanf("%d",&idade);
    printf("Tem carteira de motorista?:(1=sim/0=nao)\n");
    scanf("%d",&carteira);

    if (idade >= 18 && carteira == 1)
    {
        printf("Pode dirigir\n");
    }
    else
    {
        printf("Nao pode dirigir\n");
    }
    return(0);
}