 #include <stdio.h>

int main() {
    // Carta 1 - Florianópolis
    char estado1 = 'F';
    char codigo1[] = "F01";
    char cidade1[] = "Florianopolis";
    int populacao1 = 537211;
    float area1 = 674.84;
    float pib1 = 23.55;
    int pontos_turisticos1 = 100;

    // Carta 2 - Porto Alegre
    char estado2 = 'P';
    char codigo2[] = "P02";
    char cidade2[] = "Porto Alegre";
    int populacao2 = 1332570;
    float area2 = 496.83;
    float pib2 = 81.56;
    int pontos_turisticos2 = 32;

    // Exibição dos dados da Carta 1
    printf("Carta 1:\n");
    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Cidade: %s\n", cidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: R$ %.2f bilhões\n", pib1);
    printf("Pontos Turísticos: %d\n\n", pontos_turisticos1);

    // Exibição dos dados da Carta 2
    printf("Carta 2:\n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Cidade: %s\n", cidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: R$ %.2f bilhões\n", pib2);
    printf("Pontos Turísticos: %d\n\n", pontos_turisticos2);

    // Comparação por População
    printf("Resultado da Comparação (População):\n");
    if (populacao1 > populacao2) {
        printf("Carta Vencedora: %s (População maior: %d habitantes)\n", cidade1, populacao1);
    } else if (populacao2 > populacao1) {
        printf("Carta Vencedora: %s (População maior: %d habitantes)\n", cidade2, populacao2);
    } else {
        printf("Empate: Ambas as cidades possuem a mesma população.\n");
    }

    return 0;
}
