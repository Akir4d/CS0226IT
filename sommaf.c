#include <stdio.h>

int somma(int primo, int secondo){
    int c = 0;
    c = primo + secondo;
    return c;
}

int main()
{
    int primo_numero = 0;
    int secondo_numero;
    int risultato;

    printf("\nDebug primo_numero -> memoria 0x%x, Valore %d", &primo_numero, primo_numero);
    printf("\nInserisci il primo numero: ");
    scanf("%d", &primo_numero);
    printf("\nDebug primo_numero -> memoria 0x%x, Valore %d", &primo_numero, primo_numero);

    printf("\nInserisci il secondo numero: ");
    scanf("%d", &secondo_numero);

    risultato = somma(primo_numero, secondo_numero);

    printf("\nLa somma e': %d", risultato);
    printf("\nDebug Risultato -> memoria 0x%x, Valore %d", &risultato, risultato);
}