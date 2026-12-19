//Modifique a função criada no Exercício 5.19 para formar um quadrado de qualquer
//caracter que esteja contido como parâmetro fillCharacter.
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int calculo_inteiro(int a, int b)
{
    return a / b;
}

int calculo_resto(int a, int b)
{
    return a % b;
}

void imprimir_espacos(int a)
{
    int resto, valor_separado;

    while (a > 0)
    {
        resto = a % 10;
        printf("%d ", resto);
    }
}


int main(void)
{
    int num1 = 4, num2 = 2;

    printf("Calculo inteiro = %d.\n", calculo_inteiro(num1, num2));
    printf("Calculo resto = %d.\n", calculo_resto(num1, num2));

    return 0;
}