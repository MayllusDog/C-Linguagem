#include <stdio.h>
#include "configuracao.h"

int main(void)
{
    printf("O equipamento e: %s\n", NOME_EQUIPAMENTO);

    printf("Tensao Padrao e: %.2f\n", TENSAO_PADRAO);

    printf("Corrente maxima e: %.1f\n", CORRENTE_MAXIMA);

    printf("Numeo de circuitos: %.f\n", NUMERO_CIRCUITOS);

    return 0;
}