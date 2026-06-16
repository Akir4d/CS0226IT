#include <stdio.h>

void leggi_vettore(int *ptr)
{
    for (int i = 0; i < 10; i++)
    {
        printf("\nmemoria 0x%x = %d ", ptr, *ptr);
        ptr++;
    }
}

void scrivi_vettore(int *ptr)
{
    for (int i = 0; i < 10; i++)
    {
        printf("\ndammi il primo valore in memoria 0x%x: ", ptr);
        scanf("%d", ptr);
        ptr++;
    }
}

int main()
{
    int n[10] = {0};
    int *n_ptr;
    n_ptr = &n[0];
    scrivi_vettore(n_ptr);
    leggi_vettore(n_ptr);
    return 0;
}