#include <stdio.h>
#include <string.h>

// Estrutura para armazenar os dados de cada território
struct Territorio {
    char nome[30];
    char cor[15];
    int tropas;
};

int main() {
    struct Territorio territorios[5]; // Vetor para 5 territórios

    printf("Vamos cadastrar os 5 territorios iniciais do nosso mundo.\n\n");

    // Cadastro dos territórios
    for (int i = 0; i < 5; i++) {
        printf("--- Cadastrando Territorio %d ---\n", i + 1);

        // Nome do território
        printf("Nome do Territorio: ");
        scanf(" %29[^\n]", territorios[i].nome);

        // Cor do exército
        printf("Cor do Exercito (ex: Azul, Verde): ");
        scanf(" %14s", territorios[i].cor);

        // Número de tropas
        printf("Numero de Tropas: ");
        scanf("%d", &territorios[i].tropas);

        printf("\n"); // espaço para separar cadastros
    }

    // Exibição dos dados cadastrados
    printf("\n====================================\n");
    printf("    LISTA DOS TERRITORIOS CADASTRADOS\n");
    printf("====================================\n");

    for (int i = 0; i < 5; i++) {
        printf("\nTerritorio %d:\n", i + 1);
        printf("Nome: %s\n", territorios[i].nome);
        printf("Cor do Exercito: %s\n", territorios[i].cor);
        printf("Numero de Tropas: %d\n", territorios[i].tropas);
    }

    printf("\n--- Fim do Cadastro ---\n");

    return 0;
}
