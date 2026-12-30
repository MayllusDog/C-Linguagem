#include <stdio.h>
#include <stdlib.h>

int main()
{
    char mensagem[21];
    int i;
    int caractere;

    printf("Digite ate 20 caracteres e pressione Enter:\n");

    for (i = 0; i < 20; i++)
    {
        caractere = getchar();

        if (caractere == '\n')
        {
            break;
        }

        mensagem[i] = (char)caractere;
    }

    printf("Texto invertido: ");

    for (i = i - 1; i >= 0; i--)
    {
        putchar(mensagem[i]);
    }

    putchar('\n');

    return 0;
}