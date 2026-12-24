#include <stdio.h>

int main() {
    // IF Else
    int idade = 18;

    if (idade >= 18){
        printf("Pode dirigir!\n");
    } else {
        printf("Não pode votar!\n");
    }

    //Swhith
    int num = 5;

    switch(num){
        case 1:
            printf("Segunda\n");
            break;

        case 2:
            printf("Terca\n");
            break;

        case 3:
            printf("Quarta\n");
            break;

        case 4:
            printf("Quinta\n");
            break;

        case 5:
            printf("Sexta\n");
            break;

        case 6:
            printf("Sabado\n");
            break;

        case 7:
            printf("Quinta\n");
            break;

        default:
            printf("Opcao invalida");
        }
}
