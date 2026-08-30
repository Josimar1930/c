#include <stdio.h>

int main () {

    float fpi = 3.14151692;
    float *pf, **ppf;
    printf("\n fpi=%p, ppf=%p, pf=%p", &fpi,ppf,pf);
    pf = &fpi;
    ppf = &pf;
    printf("\n ppf= %p, pf=%p",ppf,pf);
    printf("\n%f", **ppf);
    printf("\n%f",*pf);
    return (0);


}