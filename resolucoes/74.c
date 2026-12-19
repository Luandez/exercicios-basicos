//função recursiva que receba um número inteiro positivo N e imprima todos os números de 1 até N.
#include <stdio.h>
#include <stdlib.h>

void soma(int a)
{
    if (a <= 0)
    {
        return;
    }
    soma(a - 1);
    printf("%d ", a);
}

int main(void) 
{
    int a = 5;

    soma(a);

    return 0;
}