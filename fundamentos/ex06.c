#include <stdio.h>

int main(){
    printf("FOR\n");
    for (int n = 1; n <= 10; n++)
    {
        printf("\n%d", n);
    }

    printf("\nWHILE\n");
    int n = 1;
    while (n <=10)
    {
        printf("\n%d", n);
        n++;
    }

    printf("\nDO WHILE\n");
    int t = 1;
    do
    {
        printf("\n%d", t);
        t++;
    } while (t <= 10);

}
