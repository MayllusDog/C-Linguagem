#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void)
{
    char componente1 [10] = "Resistor";
    char componente2 [10] = "Capacitor";
    char componente3 [12];
    char categoria = 'E';

    strcpy(componente3, "Transistor");

    printf("O primeiro componente e: %s\n", componente1);
    printf("O segundo componente e: %s\n", componente2);
    printf("O terceiro componente e: %s\n", componente3);
    printf("A categoria e: %c\n", categoria);

    return 0;
}