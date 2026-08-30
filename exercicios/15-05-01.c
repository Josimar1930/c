#include <stdio.h>
int main() 
{

    int vetorA[10];
    int i;
    for (i=0;i<10;i++)
    {
        printf("\nDigite o %d numero inteiro:", i+1);
        scanf("%d%*c", &vetorA[i]);
    }

    for (i<9; i>=0; i--)
    {
        printf("\n%d",vetorA[i]);
    }
    getchar();
    return(0);
}