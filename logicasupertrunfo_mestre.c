 #include <stdio.h>

int main() {
    // Cadastro fixo das cartas
    char cidade1[] = "Florianopolis";
    int populacao1 = 537211;
    float area1 = 674.84;
    float pib1 = 23.55;
    int pontos1 = 100;

    char cidade2[] = "Porto Alegre";
    int populacao2 = 1332570;
    float area2 = 496.83;
    float pib2 = 81.56;
    int pontos2 = 32;

    // Exibição inicial
    printf("=== Bem-vindo ao Super Trunfo dos Países - Nível Mestre ===\n\n");
    printf("Carta 1: %s\n", cidade1);
    printf("Carta 2: %s\n\n", cidade2);

    // Menu de atributos
    printf("Escolha dois atributos para comparação:\n");
    printf("1 - População\n");
    printf("2 - Área\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turísticos\n");

    int escolha1, escolha2;
    printf("Digite o número do primeiro atributo: ");
    scanf("%d", &escolha1);
    printf("Digite o número do segundo atributo: ");
    scanf("%d", &escolha2);

    int pontos_carta1 = 0;
    int pontos_carta2 = 0;

    // Comparação do primeiro atributo
    if (escolha1 == 1) {
        (populacao1 > populacao2) ? pontos_carta1++ :
        (populacao2 > populacao1) ? pontos_carta2++ : 0;
    } else if (escolha1 == 2) {
        (area1 > area2) ? pontos_carta1++ :
        (area2 > area1) ? pontos_carta2++ : 0;
    } else if (escolha1 == 3) {
        (pib1 > pib2) ? pontos_carta1++ :
        (pib2 > pib1) ? pontos_carta2++ : 0;
    } else if (escolha1 == 4) {
        (pontos1 > pontos2) ? pontos_carta1++ :
        (pontos2 > pontos1) ? pontos_carta2++ : 0;
    }

    // Comparação do segundo atributo
    if (escolha2 == 1) {
        (populacao1 > populacao2) ? pontos_carta1++ :
        (populacao2 > populacao1) ? pontos_carta2++ : 0;
    } else if (escolha2 == 2) {
        (area1 > area2) ? pontos_carta1++ :
        (area2 > area1) ? pontos_carta2++ : 0;
    } else if (escolha2 == 3) {
        (pib1 > pib2) ? pontos_carta1++ :
        (pib2 > pib1) ? pontos_carta2++ : 0;
    } else if (escolha2 == 4) {
        (pontos1 > pontos2) ? pontos_carta1++ :
        (pontos2 > pontos1) ? pontos_carta2++ : 0;
    }

    // Exibição do resultado
    printf("\n===== RESULTADO FINAL =====\n");

    if (pontos_carta1 > pontos_carta2) {
        printf("🏆 Vencedora: %s (venceu em %d atributo(s))\n", cidade1, pontos_carta1);
    } else if (pontos_carta2 > pontos_carta1) {
        printf("🏆 Vencedora: %s (venceu em %d atributo(s))\n", cidade2, pontos_carta2);
    } else {
        printf("🤝 EMPATE! Cada cidade venceu em 1 atributo.\n");
        printf("👏 Ambas são incríveis, que duelo acirrado!\n");
    }

    return 0;
}
