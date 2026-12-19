//encontrando um numero
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int main(void)
{
    int vetor[10];
    int tam = sizeof(vetor) / sizeof(vetor[0]);

    srand(time(NULL));

    printf("Valores gerados aleatoriamente\n");
    for (int i = 0; i < tam; i++)
    {
        vetor[i] = rand() % 10 + 1;
        printf("[%d] ", vetor[i]);
    }

    return 0;
}