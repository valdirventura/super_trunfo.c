#include <stdio.h>

typedef struct {
    char estado;
    char codigo[4]; // Ex: "A01" + '\0'
    char nome_cidade[50];
    int populacao;
    float area;
    float pib;
    int num_pontos_turisticos;
} Carta;

int main (){

Carta carta1, carta2;

printf("== CARTA 1 ==\n");

printf("Estado (A-H): ");
scanf("%s", &carta1.estado);

printf("Codigo da Carta (ex: A01): ");
scanf("%s", &carta1.codigo);

printf("Nome da Cidade: ");
scanf("%s", &carta1.nome_cidade);

printf("Populacao: ");
scanf("%d", &carta1.populacao);

printf("Area (em km2): ");
scanf("%f", &carta1.area);

printf("PIB (em bilhoes de reais): ");
scanf("%f", &carta1.pib);

printf("Numero de Pontos Turísticos: ");
scanf("%d", &carta1.num_pontos_turisticos);


//Carta2

printf("== CARTA 2 ==\n");

printf("Estado (A-H): ");
scanf("%s", &carta2.estado);

printf("Codigo da Carta (ex: A01): ");
scanf("%s", &carta2.codigo);

printf("Nome da Cidade: ");
scanf("%s", &carta2.nome_cidade);

printf("Populacao: ");
scanf("%d", &carta2.populacao);

printf("Area (em km2): ");
scanf("%f", &carta2.area);

printf("PIB (em bilhoes de reais): ");
scanf("%f", &carta2.pib);

printf("Numero de Pontos Turísticos: ");
scanf("%d", &carta2.num_pontos_turisticos);

printf(" ### Cartas Cadastradas ###\n");

    //Dados Carta 1

    // Exibicao da Carta 1
    printf("\nCarta 1 =>\n");
    printf("Estado: %c\n", carta1.estado);
    printf("Codigo: %s\n", carta1.codigo);
    printf("Nome da Cidade: %s\n", carta1.nome_cidade);
    printf("Populacao: %d\n", carta1.populacao);
    printf("Area: %.2f km2\n", carta1.area);
    printf("PIB: %.2f bilhoes de reais\n", carta1.pib);
    printf("Numero de Pontos Turisticos: %d\n", carta1.num_pontos_turisticos);

    // Exibicao da Carta 2
    printf("\nCarta 2 =>\n");
    printf("Estado: %c\n", carta2.estado);
    printf("Codigo: %s\n", carta2.codigo);
    printf("Nome da Cidade: %s\n", carta2.nome_cidade);
    printf("Populacao: %d\n", carta2.populacao);
    printf("Area: %.2f km2\n", carta2.area);
    printf("PIB: %.2f bilhoes de reais\n", carta2.pib);
    printf("Numero de Pontos Turisticos: %d\n", carta2.num_pontos_turisticos);

return 0;
}
