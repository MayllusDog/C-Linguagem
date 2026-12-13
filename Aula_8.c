#include <stdio.h>
#include <stdlib.h>

int main()
{
    float tensao;
    float corrente;
    float fator;
    float razao;

    printf("Entre com o valor da Tensao: \n");
    scanf("%f", &tensao);

    printf("Entre com o valor da corrente : \n");
    scanf("%f", &corrente);

    printf("Entre com o fator: \n");
    scanf("%f", &fator);

    fator =tensao*fator;

    corrente +=2;

    razao=tensao/corrente;

    printf("A tensao agora e: %.2f\n", tensao);
    printf("A corrente agora e: %.2f\n", corrente);
    printf("A razao e: %.2f\n", razao);
    printf("O fator se mantem em: %.2f\n", fator);

    return 0;
}