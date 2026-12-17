#include <stdio.h>
#include <stdlib.h>

int main()
{
    int leituras = 0;
    char resposta;
    float tensao;

    while(leituras != 6)
    {
        printf("Quantidade de leituras: %d\n", leituras);
        leituras++;
    }

    do
    {
        printf("Entre com a tensao: \n");
        scanf("%f", &tensao);

        if(tensao >= 10 && tensao <= 14)
        {
            printf("Estado normal \n");
        }
        else
        {
            printf("Fora de faixa \n");
        }

        printf("Deseja fazer uma nova leitura? (S/N) \n");
        scanf(" %c", &resposta);

    } while (resposta == 'S' || resposta == 's');

    printf("Encerrando o sistema...");

    return 0;
}