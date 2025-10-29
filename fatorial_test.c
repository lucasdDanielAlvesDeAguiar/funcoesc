#include "fatorial.c"
#include <assert.h>
#include <stdio.h>
int fatorial(int numero);
int main(){

int resultado;
resultado = fatorial(5);

assert(resultado == 120);
printf("teste executado com sucesso");

return 0;
}