 #include <stdio.h>

int main() {
    // Dados da Carta 1 - Florianópolis
    char estado1 = 'F';
    char codigo1[] = "F01";
    char cidade1[] = "Florianopolis";
    int populacao1 = 537211;
    float area1 = 674.84;
    float pib1 = 23.55;
    int pontos1 = 100;

    // Dados da Carta 2 - Porto Alegre
    char estado2 = 'P';
    char codigo2[] = "P02";
    char cidade2[] = "Porto Alegre";
    int populacao2 = 1332570;
    float area2 = 496.83;
    float pib2 = 81.56;
    int pontos2 = 32;

    int escolha;

    // Menu interativo
    printf("===== Menu de Comparação =====\n");
    printf("1 - Comparar População\n");
    printf("2 - Comparar Área\n");
    printf("3 - Comparar PIB\n");
    printf("4 - Comparar Pontos Turísticos\n");
    printf("Escolha uma opção (1 a 4): ");
    scanf("%d", &escolha);

    printf("\n--- Comparando as Cartas ---\n");

    // Switch para escolher o tipo de comparação
    switch (escolha) {
        case 1:
            printf("Comparando População:\n");
            printf("%s: %d habitantes\n", cidade1, populacao1);
            printf("%s: %d habitantes\n", cidade2, populacao2);

            if (populacao1 > populacao2) {
                printf("Carta vencedora: %s\n", cidade1);
            } else if (populacao2 > populacao1) {
                printf("Carta vencedora: %s\n", cidade2);
            } else {
                printf("Empate de população!\n");
            }
            break;

        case 2:
            printf("Comparando Área:\n");
            printf("%s: %.2f km²\n", cidade1, area1);
            printf("%s: %.2f km²\n", cidade2, area2);

            if (area1 > area2) {
                printf("Carta vencedora: %s\n", cidade1);
            } else if (area2 > area1) {
                printf("Carta vencedora: %s\n", cidade2);
            } else {
                printf("Empate de área!\n");
            }
            break;

        case 3:
            printf("Comparando PIB:\n");
            printf("%s: R$ %.2f bilhões\n", cidade1, pib1);
            printf("%s: R$ %.2f bilhões\n", cidade2, pib2);

            if (pib1 > pib2) {
                printf("Carta vencedora: %s\n", cidade1);
            } else if (pib2 > pib1) {
                printf("Carta vencedora: %s\n", cidade2);
            } else {
                printf("Empate de PIB!\n");
            }
            break;

        case 4:
            printf("Comparando Pontos Turísticos:\n");
            printf("%s: %d pontos\n", cidade1, pontos1);
            printf("%s: %d pontos\n", cidade2, pontos2);

            if (pontos1 > pontos2) {
                printf("Carta vencedora: %s\n", cidade1);
            } else if (pontos2 > pontos1) {
                printf("Carta vencedora: %s\n", cidade2);
            } else {
                printf("Empate de pontos turísticos!\n");
            }
            break;

        default:
            printf("Opção inválida. Por favor, escolha entre 1 e 4.\n");
            break;
    }

    return 0;
}
