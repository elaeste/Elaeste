#include<stdio.h>
int main(){
   
     // Declaração das variáveis da Carta 1
    char estado1;
    char codigo1[4]; // ex: A01 + '\0'
    char cidade1[50];
    int populacao1;
    float area1;
    float pib1;
    int pontosTuristicos1;
    float densidade_pop1;//nova Funcionalidade Desidade Populacional
    float pib_percapita1; // nova funcionalidade O PIB Percapita


    // Entrada de dados da Carta 1
    printf("=== Cadastro da Carta 1 ===\n");
    printf("Digite o estado (A-H): ");
    scanf(" %c", &estado1);

    printf("Digite o codigo da carta (ex: A01): ");
    scanf("%s", codigo1);

    printf("Digite o nome da cidade: ");
    scanf(" %[^\n]", cidade1); // lê até o enter

    printf("Digite a populacao: ");
    scanf("%d", &populacao1);

    printf("Digite a area em km²: ");
    scanf("%f", &area1);

    printf("Digite o PIB em bilhoes de reais: ");
    scanf("%f", &pib1);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos1);
    //Calcula a desidade Populacional e o Pib percapita carta 1
    float densidade1 = populacao1 / area1;
    pib_percapita1  =  (pib1 * 1e9) / populacao1;

    // Exibição dos dados da Carta 1
    printf("\n=== Carta 1 ===\n");
    printf("Estado: %c\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", cidade1);
    printf("Populacao: %d\n", populacao1);
    printf("Area: %.2f km²\n", area1);
    printf("PIB: %.2f bilhoes de reais\n", pib1);
    printf("Numero de Pontos Turisticos: %d\n", pontosTuristicos1);
    printf("A desidade populacional é: %.2f hab/km2 \n",densidade1);
    printf("O PIB Percapita é: %.2f Reais \n",pib_percapita1);

}