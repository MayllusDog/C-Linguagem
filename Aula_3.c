/* Este programa mostra os dados de um motor */
#include <stdio.h>
#include <stdlib.h>

int main()
{
    float tensao = 220.0;
    float corrente = 5.5;
    float temperatura = 45.8;
    int rotaçao = 1750;
    char status = 'L';

    printf("=====Estado do Motor=====\n");
    printf("Tensao: %.2f V\n", tensao);
    printf("Corrente: %.2f A\n", corrente);
    printf("Temperatura: %.2f °C\n", temperatura);
    printf("Rotacao: %d RPM\n", rotaçao);
    printf("Status: %c\n", status);
    return 0;
}