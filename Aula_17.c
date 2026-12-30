
#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main()
{
    char palavra[51];
    int i;
    int tamanho;

    int letras = 0;
    int numeros = 0;
    int maiusculas = 0;
    int minusculas = 0;
    int especiais = 0;

    printf("Digite uma palavra e digite Enter: \n");
    fgets(palavra, sizeof(palavra), stdin);

    tamanho = strlen(palavra);

    for(i = 0; i < tamanho; i++)
    {
        if(palavra[i] == '\n')
        {
            break;
        }

        if(isalpha(palavra[i]))
        {
            letras++;

            if(isupper(palavra[i]))
            {
                maiusculas++;
            }
            else if(islower(palavra[i]))
            {
                minusculas++;
            }
        }
        else if(isdigit(palavra[i]))
        {
            numeros++;
        }
        else
        {
            especiais++;
        }
    }

    printf("\n=== Resultados ===\n");

    printf("Total de letras: %d\n", letras);
    printf("Letras minusculas: %d\n", minusculas);
    printf("Letras maiusculas: %d\n", maiusculas);
    printf("Total de numeros: %d\n", numeros);
    printf("Caracteres especiais: %d\n", especiais);

    printf("\nTexto em maiusculas: ");

    for(i = 0; i < tamanho; i++)
    {
        if(palavra[i] == '\n')
        {
            break;
        }

        putchar(toupper(palavra[i]));
    }

    printf("\n");

    return 0;
}
