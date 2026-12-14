/*
    Esse codigo faz uma leitura dos dados
    de tensao e temperatura, alem de mostrar
    o tamanho em bytes de tensao. Adiciona
    em +1 o contador de leituras toda vez que e feito
    a entrada dos dados
*/
#include <stdio.h>
#include <stdlib.h>

int main()
{
    float tensao;
    float temperatura;
    int leituras = 0;

    printf("Valor da tensao: \n");
    scanf("%f", &tensao);

    printf("Valor da temperatura: \n");
    scanf("%f", &temperatura);

    printf("Quantidades de leituras: %d\n", leituras);

    printf("Estado: %s", (tensao >=10 && tensao <= 14) && (temperatura <= 40) ? "normal\n":"fora da faixa\n");

    printf("Tamanho: %zu\n", sizeof(tensao));

    leituras++;
    printf("Quantidade de leituras atuais: %d\n", leituras);

    return 0;
}