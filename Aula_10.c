#include <stdio.h>
#include <stdlib.h>

int main()
{
    float tensao;
    float temperatura;
    int ligado;

    printf("Ligar equipamento - 1 \n");
    printf("Desligar equipamento - 2 \n");

    printf("Estado do equipamento: \n");
    scanf("%d", &ligado);

    printf("Qual o valor da tensao: \n");
    scanf("%f", &tensao);

    printf("Qual o valor da temperatura: \n");
    scanf("%f", &temperatura);

    if ((ligado == 1) && (tensao >= 10 && tensao <= 14) && (temperatura < 40))
    {
        printf("Equipamento funcionando perfeitamente");
    }
    else
    {
        printf("Equipamento com deefeito");
    }

    return 0;
}