#include <stdio.h>

int main(){
    char nome[20];

    printf("Digite seu nome: ");
    scanf("%s", nome); // %19s -> valor de caracteres

    printf("%s\n", nome);
}
