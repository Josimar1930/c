#include <stdio.h>

int main () {
    int idade = 20;
    int *ptr;

    ptr = &idade;

    printf("Valor de idade:%d\n", idade);
    printf("Endereco de idade:%p\n", &idade);

    printf("Valor de p (endereco):%p\n",ptr);
    printf("Valor apontado por p (*p):%d\n",*ptr);
    printf("Valo de p (endereco):%p\n",&ptr);
    return 0;
}