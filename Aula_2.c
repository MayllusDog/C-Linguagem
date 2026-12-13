/*
    Esse programa mostra dados de 
    eletroeletronica.
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    float tensao = 24.50;
    float corrente = 2.35;
    float potencia = 57.58;

    printf("Tensao: %.2f\n", tensao);
    printf("Corrente: %.2f\n", corrente);
    printf("Potencia: %.2f\n", potencia);
    printf("Estado do circuito: %s\n", "ativo");
    printf("Bateria: %d%c\n", 95, '%');

    return 0;
}