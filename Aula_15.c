/*
    Esse codigo faz um menu simples,
    que tem as opcoes de tensao; temperatura;
    e a consulta do equipamento.
*/
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int escolha;
    float tensao;
    float temperatura;

    do
    {
        printf("===== Menu ====\n");
        printf("1 - Tensao\n");
        printf("2 - Temperatura\n");
        printf("3 - Consultar equipamento\n");
        printf("4 - Sair\n");
        scanf("%d", &escolha);

        switch (escolha)
        {
            case 1:
            printf("Entre com o valor da tensao: \n");
            scanf("%f", &tensao);
            printf("Estado: %s", (tensao >= 10 && tensao <= 14) ? "Normal\n" : "Fora de faixa\n");
            break;

            case 2:
            printf("Entre com a temperatura: \n");
            scanf("%f", &temperatura);
            printf("Estado: %s", (temperatura < 40) ? "Normal\n" : "Fora de faixa\n");
            break;
            
            case 3:
            printf("Equipamento consultado \n");
            break;

            case 4:
            printf("Encerrando o sistema\n");
            break;

            default:
            printf("Opcao invalida\n");
            break;
        }

    }while(escolha != 4);

    return 0;
}