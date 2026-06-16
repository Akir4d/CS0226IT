#include <stdio.h>

int main(){
    int n = 5;
    printf("Dammi il numero per calcalare il fattoriale: ");
    scanf("%d", &n);
    int fattoriale = 1;
    while (n > 0){
        fattoriale = fattoriale * n;
        n--;
    }
    printf("Fattoriale: %d", fattoriale);
}