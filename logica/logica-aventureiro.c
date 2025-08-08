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

void limparBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void mostrarAtributos(struct Cidade c) {
    printf("📍 %s (%s - %s)\n", c.nome, c.estado, c.codigo);
    printf("👥 População: %d\n", c.populacao);
    printf("🌍 Área: %.2f km²\n", c.area);
    printf("💰 PIB: R$ %.2f bilhões\n", c.pib);
    printf("🏞️ Pontos Turísticos: %d\n", c.pontosTuristicos);
    printf("📐 Densidade Populacional: %.2f hab/km²\n", c.populacao / c.area);
}

int main() {
    struct Cidade cidade1, cidade2;
    int atributo1, atributo2;

    printf("🌆 Cadastro da Cidade 1:\n");
    printf("Estado: ");
    fgets(cidade1.estado, sizeof(cidade1.estado), stdin);
    cidade1.estado[strcspn(cidade1.estado, "\n")] = '\0';

    printf("Código: ");
    scanf("%s", cidade1.codigo);
    limparBuffer();

    printf("Nome: ");
    fgets(cidade1.nome, sizeof(cidade1.nome), stdin);
    cidade1.nome[strcspn(cidade1.nome, "\n")] = '\0';

    printf("População: ");
    scanf("%d", &cidade1.populacao);
    printf("Área (km²): ");
    scanf("%f", &cidade1.area);
    printf("PIB (em bilhões): ");
    scanf("%f", &cidade1.pib);
    printf("Pontos Turísticos: ");
    scanf("%d", &cidade1.pontosTuristicos);
    limparBuffer();

    printf("\n🌆 Cadastro da Cidade 2:\n");
    printf("Estado: ");
    fgets(cidade2.estado, sizeof(cidade2.estado), stdin);
    cidade2.estado[strcspn(cidade2.estado, "\n")] = '\0';

    printf("Código: ");
    scanf("%s", cidade2.codigo);
    limparBuffer();

    printf("Nome: ");
    fgets(cidade2.nome, sizeof(cidade2.nome), stdin);
    cidade2.nome[strcspn(cidade2.nome, "\n")] = '\0';

    printf("População: ");
    scanf("%d", &cidade2.populacao);
    printf("Área (km²): ");
    scanf("%f", &cidade2.area);
    printf("PIB (em bilhões): ");
    scanf("%f", &cidade2.pib);
    printf("Pontos Turísticos: ");
    scanf("%d", &cidade2.pontosTuristicos);
    limparBuffer();

    printf("\n🎯 Escolha dois atributos para comparar:\n");
    printf("1 - População\n2 - Área\n3 - PIB\n4 - Pontos Turísticos\n5 - Densidade Populacional\n");
    printf("Digite dois números separados por espaço (ex: 1 3): ");
    while (scanf("%d %d", &atributo1, &atributo2) != 2 || atributo1 < 1 || atributo1 > 5 || atributo2 < 1 || atributo2 > 5) {
        limparBuffer();
        printf("❌ Entrada inválida. Tente novamente: ");
    }

    int pontos1 = 0, pontos2 = 0;

    printf("\n🔍 Comparando atributos...\n");
    for (int i = 0; i < 2; i++) {
        int atributo = (i == 0) ? atributo1 : atributo2;
        switch (atributo) {
            case 1:
                printf("👥 População: %s (%d) vs %s (%d)\n", cidade1.nome, cidade1.populacao, cidade2.nome, cidade2.populacao);
                if (cidade1.populacao > cidade2.populacao) pontos1++;
                else if (cidade2.populacao > cidade1.populacao) pontos2++;
                break;
            case 2:
                printf("🌍 Área: %s (%.2f) vs %s (%.2f)\n", cidade1.nome, cidade1.area, cidade2.nome, cidade2.area);
                if (cidade1.area > cidade2.area) pontos1++;
                else if (cidade2.area > cidade1.area) pontos2++;
                break;
            case 3:
                printf("💰 PIB: %s (%.2f) vs %s (%.2f)\n", cidade1.nome, cidade1.pib, cidade2.nome, cidade2.pib);
                if (cidade1.pib > cidade2.pib) pontos1++;
                else if (cidade2.pib > cidade1.pib) pontos2++;
                break;
            case 4:
                printf("🏞️ Pontos Turísticos: %s (%d) vs %s (%d)\n", cidade1.nome, cidade1.pontosTuristicos, cidade2.nome, cidade2.pontosTuristicos);
                if (cidade1.pontosTuristicos > cidade2.pontosTuristicos) pontos1++;
                else if (cidade2.pontosTuristicos > cidade1.pontosTuristicos) pontos2++;
                break;
            case 5: {
                float dens1 = cidade1.populacao / cidade1.area;
                float dens2 = cidade2.populacao / cidade2.area;
                printf("📐 Densidade Populacional: %s (%.2f) vs %s (%.2f)\n", cidade1.nome, dens1, cidade2.nome, dens2);
                if (dens1 < dens2) pontos1++;
                else if (dens2 < dens1) pontos2++;
                break;
            }
        }
    }

    printf("\n📊 Resultado Final:\n");
    mostrarAtributos(cidade1);
    printf("\n");
    mostrarAtributos(cidade2);
    printf("\n");

    if (pontos1 > pontos2) {
        printf("🏆 Cidade vencedora: %s\n", cidade1.nome);
    } else if (pontos2 > pontos1) {
        printf("🏆 Cidade vencedora: %s\n", cidade2.nome);
    } else {
        printf("⚖️ Empate entre %s e %s\n", cidade1.nome, cidade2.nome);
    }

    return 0;
}