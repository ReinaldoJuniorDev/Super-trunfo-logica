#include <stdio.h>
#include <string.h>

struct Cidade {
    char estado[30];
    char codigo[10];
    char nome[50];
    int populacao;
    float area;
    float pib;
    int pontosTuristicos;
};

int main() {
    struct Cidade cidade1, cidade2;

    printf("Cadastro da Cidade 1:\n");
    printf("Estado: "); scanf(" %[^\n]", cidade1.estado);
    printf("Código: "); scanf("%s", cidade1.codigo);
    printf("Nome: "); scanf(" %[^\n]", cidade1.nome);
    printf("População: "); scanf("%d", &cidade1.populacao);
    printf("Área: "); scanf("%f", &cidade1.area);
    printf("PIB: "); scanf("%f", &cidade1.pib);
    printf("Pontos Turísticos: "); scanf("%d", &cidade1.pontosTuristicos);

    printf("\nCadastro da Cidade 2:\n");
    printf("Estado: "); scanf(" %[^\n]", cidade2.estado);
    printf("Código: "); scanf("%s", cidade2.codigo);
    printf("Nome: "); scanf(" %[^\n]", cidade2.nome);
    printf("População: "); scanf("%d", &cidade2.populacao);
    printf("Área: "); scanf("%f", &cidade2.area);
    printf("PIB: "); scanf("%f", &cidade2.pib);
    printf("Pontos Turísticos: "); scanf("%d", &cidade2.pontosTuristicos);

    printf("\nComparando pelo PIB...\n");
    if (cidade1.pib > cidade2.pib)
        printf("Vencedora: %s\n", cidade1.nome);
    else if (cidade2.pib > cidade1.pib)
        printf("Vencedora: %s\n", cidade2.nome);
    else
        printf("Empate!\n");

    return 0;
}