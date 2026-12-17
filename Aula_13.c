/*
    Esse codigo pergunta quantas medicoes
    usuario quer fazer, e faz a contagem
    com base no pedido, mostrando se a tensao
    esta normal ou fora de faixa.
*/
#include <stdio.h>
#include <stdlib.h>

int main()
{
    float tensao;
    int leituras;
    int quantidades;

    printf("Quantas medicoes deseja fazer? \n");
    scanf(" %d", &quantidades);

    for(leituras = 1; leituras <= quantidades; leituras++)
    {
        printf("Entre com a tensao da leitura %d: \n", leituras);
        scanf("%f", &tensao);

        if(tensao >= 10 && tensao <= 14)
        {
            printf("Tensao normal \n");
        }
        else
        {
            printf("Tensao fora de faixa \n");
        }
    }

    return 0;
}