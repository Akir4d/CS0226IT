#include <stdio.h>

float divisione(float numeratore, float denominatore)
{
    float risultato;

    printf("\nDammi il primo numero: ");
    scanf("%f", &numeratore);

    printf("\nDammi il secondo numero: ");
    scanf("%f", &denominatore);

    if (denominatore != 0) {
        risultato = numeratore / denominatore;
    } else {
        risultato = 0;
        printf("Non e' possibile eseguire l'operazione");
    }
    return risultato;
}

int main(){
    int eseguito = 0;
    float primo;
    float secondo;
    float risultato;
    while(eseguito == 0){
        risultato = divisione(primo, secondo);
        if (risultato != 0){
            eseguito = 1;
        }
    }
}