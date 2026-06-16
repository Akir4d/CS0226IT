#include <stdio.h>


int main(){
    int scelta;
    printf("\n Menu Scegli pizza:\n 1 margherita\n 2 diavola\n 3 capricciosa\n Inserisci numero: ");
    scanf("%d", &scelta);
    switch (scelta)
    {
    case 1:
        printf("\necco la margherita");
    case 2:
        printf("\necco la diavola");
        break;
    case 3:
        printf("\necco la capricciosa");
        break;
    default:
        printf("\nscegli da 1 a 3");
        break;
    }
    return 0;
}