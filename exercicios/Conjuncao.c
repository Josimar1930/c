#include <stdio.h>

int main ()
{
    float m;

    printf("Insira a nota:\n");
    scanf("%f", &m);

    if(m >= 4 && m < 7.0){
        printf("Tem direito a exame!\n");
    }
    else{
        printf("Nao tem direito a exame.\n");
    };
    return(0);
}