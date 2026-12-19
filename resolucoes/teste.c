//piramide
/*
    *
   ***
  *****
 *******
*********
*/
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int num[9];

    int tam = sizeof(num) / sizeof(num[0]);

    printf("%d\n", tam);

    return 0;
}