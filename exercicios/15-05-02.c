#include <stdio.h>

int main() 
{
    int A[20], B[20], C[20];
    int i, J, troca;

    for (i = 0; i < 20; i++)
    {
        printf("\nDigite o %d numero de A: ", i);
        scanf("%d", &A[i]);
    }

    for (i = 0; i < 20; i++)
    {
        printf("\nDigite o %d numero de B: ", i);
        scanf("%d", &B[i]);
    }

    // Soma os vetores
    for (i = 0; i < 20; i++)
    {
        C[i] = A[i] + B[i];
    }

    // Ordena C em ordem crescente
    for (i = 0; i < 19; i++)
    {
        for (J = i + 1; J < 20; J++)
        {
            if (C[i] > C[J])
            {
                troca = C[i];
                C[i] = C[J];
                C[J] = troca;
            }
        }
    }

    printf("\nA soma do vetor A + o vetor B ordenada eh:\n");

    for (i = 0; i < 20; i++)
    {
        printf("%d - ", C[i]);
    }

    return (0);
}