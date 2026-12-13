/*
    Esse programa le dados que o usuario 
*/
#include <stdio.h>
#include <stdlib.h>

int main()
{
    float tensao1; 
    float tensao2;
    float corrente1;
    float corrente2;
    float soma_tensao; 
    float diferenca_tensao;
    float produto_corrente;
    float divisao_tensao;


    printf("Entre com a primeira tensao: \n");
    scanf("%f", &tensao1);

    printf("Entre com a segunda tensao: \n");
    scanf("%f", &tensao2);

    printf("Entre com a primeira corrente: \n");
    scanf("%f", &corrente1);

    printf("Entre com a segunda corrente: \n");
    scanf("%f", &corrente2);

    soma_tensao = tensao1+tensao2;

    diferenca_tensao = tensao1-tensao2;

    produto_corrente = corrente1*corrente2;

    divisao_tensao = tensao1/tensao2;

    printf("A soma das tensoes sao: %.2f\n", soma_tensao);
    printf("A diferenca das tensoes e: %.2f\n", diferenca_tensao);
    printf("O produto das correntes e: %.2f\n", produto_corrente);
    printf("A divisao entre tensao e: %.2f\n", divisao_tensao);

    return 0;

}