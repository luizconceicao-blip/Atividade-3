#include <stdio.h>

int main(void) {
    int opcao;
    int quantidade;
    int i;
    float valor;
    float soma;
    float media;
    float maior;
    float menor;

    do {
        printf("\n===== SISTEMA DE ANALISE DE MEDICOES =====\n");
        printf("1 - Registrar um novo conjunto de medicoes\n");
        printf("2 - Encerrar o programa\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
 
            do {
                printf("\nQuantidade de medicoes: ");
                scanf("%d", &quantidade);
                if (quantidade <= 0) {
                    printf("Quantidade invalida. Informe um inteiro maior que zero.\n");
                }
            } while (quantidade <= 0);

            soma = 0.0f;


            for (i = 1; i <= quantidade; i++) {
                printf("Medicao %d: ", i);
                scanf("%f", &valor);
                soma += valor;

                if (i == 1) {
                    maior = valor;
                    menor = valor;
                } else {
                    if (valor > maior) {
                        maior = valor;
                    }
                    if (valor < menor) {
                        menor = valor;
                    }
                }
            }

            media = soma / quantidade;

            printf("\n----- RELATORIO -----\n");
            printf("Quantidade: %d\n", quantidade);
            printf("Soma: %.2f\n", soma);
            printf("Media: %.2f\n", media);
            printf("Maior valor: %.2f\n", maior);
            printf("Menor valor: %.2f\n", menor);

        } else if (opcao == 2) {
            printf("\nEncerrando o programa...\n");
        } else {
            printf("\nOpcao invalida. Tente novamente.\n");
        }

    } while (opcao != 2);

    return 0;
}