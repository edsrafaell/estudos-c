#include <stdio.h>

int main(){
    int opcao;
    while (opcao != 1 || opcao !=2)
    {
        printf("MENU");
        printf("\n[1] CADASTRAR NOME");
        printf("\n[2] CADASTRAR CPF");
        printf("\nDigite a opcao:  ");
        scanf("%d", &opcao);

        if (opcao == 1)
        {
            char nome[20];
            printf("Digite seu nome: ");
            scanf("%s", nome);
            printf("%s\n", nome);
            break;
        } else if (opcao == 2)
        {
            int idade;
            printf("Digite sua idade: ");
            scanf("%d", &idade);
            printf("%d\n", idade);
            break;
        }

    }
}
