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
    int atributo1, atributo2;

    // Cadastro da Cidade 1
    printf("Cadastro da Cidade 1:\n");
    printf("Estado: ");
    fgets(cidade1.estado, sizeof(cidade1.estado), stdin);
    cidade1.estado[strcspn(cidade1.estado, "\n")] = '\0';

    printf("Código: ");
    scanf("%s", cidade1.codigo);

    getchar(); // Limpa o buffer antes de ler nome
    printf("Cidade: ");
    fgets(cidade1.nome, sizeof(cidade1.nome), stdin);
    cidade1.nome[strcspn(cidade1.nome, "\n")] = '\0';

    printf("População: ");
    scanf("%d", &cidade1.populacao);
    printf("Área: ");
    scanf("%f", &cidade1.area);
    printf("PIB: ");
    scanf("%f", &cidade1.pib);
    printf("Pontos Turísticos: ");
    scanf("%d", &cidade1.pontosTuristicos);

    getchar(); // Limpa o buffer antes do próximo fgets

    // Cadastro da Cidade 2
    printf("\nCadastro da Cidade 2:\n");
    printf("Estado: ");
    fgets(cidade2.estado, sizeof(cidade2.estado), stdin);
    cidade2.estado[strcspn(cidade2.estado, "\n")] = '\0';

    printf("Código: ");
    scanf("%s", cidade2.codigo);

    getchar(); // Limpa o buffer antes de ler nome
    printf("Cidade: ");
    fgets(cidade2.nome, sizeof(cidade2.nome), stdin);
    cidade2.nome[strcspn(cidade2.nome, "\n")] = '\0';

    printf("População: ");
    scanf("%d", &cidade2.populacao);
    printf("Área: ");
    scanf("%f", &cidade2.area);
    printf("PIB: ");
    scanf("%f", &cidade2.pib);
    printf("Pontos Turísticos: ");
    scanf("%d", &cidade2.pontosTuristicos);

    // Escolha dos atributos
    printf("\nEscolha dois atributos para comparação:(para escolher os atributos escolha um primeiro e dps aperte enter e escolha o outro)\n");
    printf("1 - População\n2 - Área\n3 - PIB\n4 - Pontos Turísticos\n5 - Densidade Populacional\n");
    scanf("%d %d", &atributo1, &atributo2);

    int pontos1 = 0, pontos2 = 0;

    // Comparação dos dois atributos escolhidos
    for (int i = 0; i < 2; i++) {
        int atributo = (i == 0) ? atributo1 : atributo2;
        switch (atributo) {
            case 1:
                pontos1 += (cidade1.populacao > cidade2.populacao) ? 1 : 0;
                pontos2 += (cidade2.populacao > cidade1.populacao) ? 1 : 0;
                break;
            case 2:
                pontos1 += (cidade1.area > cidade2.area) ? 1 : 0;
                pontos2 += (cidade2.area > cidade1.area) ? 1 : 0;
                break;
            case 3:
                pontos1 += (cidade1.pib > cidade2.pib) ? 1 : 0;
                pontos2 += (cidade2.pib > cidade1.pib) ? 1 : 0;
                break;
            case 4:
                pontos1 += (cidade1.pontosTuristicos > cidade2.pontosTuristicos) ? 1 : 0;
                pontos2 += (cidade2.pontosTuristicos > cidade1.pontosTuristicos) ? 1 : 0;
                break;
            case 5: {
                float dens1 = cidade1.populacao / cidade1.area;
                float dens2 = cidade2.populacao / cidade2.area;
                pontos1 += (dens1 < dens2) ? 1 : 0;
                pontos2 += (dens2 < dens1) ? 1 : 0;
                break;
            }
            default:
                printf("Atributo inválido: %d\n", atributo);
        }
    }

    // Exibição do resultado
    printf("\nResultado:\n");
    if (pontos1 > pontos2) {
        printf("🏆 Vencedora: %s\n", cidade1.nome);
    } else if (pontos2 > pontos1) {
        printf("🏆 Vencedora: %s\n", cidade2.nome);
    } else {
        printf("⚖️ Empate entre %s e %s\n", cidade1.nome, cidade2.nome);
    }

    return 0;
}