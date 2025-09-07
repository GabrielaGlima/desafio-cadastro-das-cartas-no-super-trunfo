#include <stdio.h>

int main() {
    // Definição das variáveis da cidade
    int codigo;
    char nome[50];
    long populacao;
    float area;
    float pib;
    int pontos_turisticos;

    // Cadastro da cidade
    printf("Cadastro de uma cidade:\n");

    printf("Digite o codigo da cidade: ");
    scanf("%d", &codigo);

    // Para ler strings com espaços
    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", nome);

    printf("Digite a populacao da cidade: ");
    scanf("%ld", &populacao);

    printf("Digite a area da cidade (em km2): ");
    scanf("%f", &area);

    printf("Digite o PIB da cidade (em bilhoes): ");
    scanf("%f", &pib);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontos_turisticos);

    // Exibição dos dados cadastrados
    printf("\n--- Dados da Cidade ---\n");
    printf("Codigo: %d\n", codigo);
    printf("Nome: %s\n", nome);
    printf("Populacao: %ld habitantes\n", populacao);
    printf("Area: %.2f km2\n", area);
    printf("PIB: %.2f bilhoes\n", pib);
    printf("Numero de pontos turisticos: %d\n", pontos_turisticos);

    return 0;
}
