#include <stdio.h>
#include <stdlib.h>

int main()
{
    float tensao;

    printf("Entre com o valor da tensao: ");
    scanf("%f", &tensao);

    if (tensao < 0)
    {
        printf("Valor invalido\n");
    }
    else if (tensao < 10)
    {
        printf("Tensao baixa\n");
    }
    else if (tensao <= 14)
    {
        printf("Tensao no nivel esperado\n");
    }
    else
    {
        printf("Tensao elevada\n");
    }

    return 0;
}