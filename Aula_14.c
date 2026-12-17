/*
    Esse codigo pede ao usuario a
    tensao, e responde se esta normal ou 
    fora de faixa, ignorando as opcoes
    invalidas.
*/
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int leituras;
    float tensao;

    for(leituras = 1; leituras <= 10; leituras++)
    {
        printf("Entre com o valor da tensao: \n");
        scanf("%f", &tensao);

        if(tensao == -1)
        {
            printf("interrompendo sistema\n");
            break;
        }

        if(tensao < 0)
        {
            printf("Tensao invalida\n");
            continue;
        }

        if(tensao >= 10 && tensao <= 14)
        {
            printf("Tensao normal \n");
        }
        else
        {
            printf("Fora de faixa\n");
        }
    }

    return 0;
}