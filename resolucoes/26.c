#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) 
{
    int n, fatorial = 0;

    printf("Digite um valor n: ");
    fflush(stdout);
    scanf("%d", &n);

    int tam = n;
    
    for (int i = ; i >= 2; i--)
    {
            fatorial += n *  (n - 2);
            printf("%d\n", fatorial);
    }

    printf("O fatorial de n = %d\n", fatorial);
    return 0;
}
//terminar de resolver