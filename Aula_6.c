/*
    esse codigo permite que o usuario
    escreva a informacao de um equipamento
*/
#include <stdio.h>
#include <stdlib.h>

int main()
{
    char equipamento [100];
    float tensao_medida;
    float corrente_medida;
    float temperatura;
    int rpm;

    printf("Qual o nome do equipamento? \n");
    scanf("%s", &equipamento);

    printf("Digite a tensao medida: \n");
    scanf("%f", &tensao_medida);

    printf("Digite a corrente medida: \n");
    scanf("%f", &corrente_medida);

    printf("Digite a temperatura: \n");
    scanf("%f", &temperatura);

    printf("Digite a rotacao: \n");
    scanf("%d", &rpm);

    printf("\n =====Informacoes====\n");

    printf("Nome do equipamento: %s \n", equipamento);
    printf("Tensao medida: %.2f V\n", tensao_medida);
    printf("Corrente medida: %.2f A\n", corrente_medida);
    printf("Temperatura: %.2f C\n", temperatura);
    printf("Rotacao: %d rpm\n", rpm);

    return 0;
}