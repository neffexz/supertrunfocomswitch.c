#include <stdio.h>

    int main(){
    //Declaração de variáveis:
    char estado1[20], estado2[20], cidade1[20], cidade2[20], codigo1[05], codigo2[05];
    unsigned int populacao1, populacao2, pt1, pt2;
    float area1, area2, pib1, pib2, densidadePopulacional1, densidadePopulacional2, pibPerCapita1, pibPerCapita2;
    float superPoder1, superPoder2;
    unsigned int opcao;

    printf("***JOGO SUPER TRUNFO***\n");
    printf("**CADASTRANDO DADOS DA 1° CARTA:**\n");
    printf("------------------------------------\n");
    
    //Cadastro dos dados da 1a carta:
    printf("Digite o código da sua carta:(ex: R01, R02)\n");
    scanf("%s", codigo1);

    printf("Digite o estado da sua carta: (se for composto, pode escrever tudo junto)\n");
    scanf("%s", estado1);

    printf("Digite a cidade da sua carta: (se for composto, pode escrever tudo junto)\n");
    scanf("%s", cidade1);

    printf("Digite quanto mede a população da sua cidade: \n");
    scanf("%u", &populacao1);

    printf("Digite quanto mede a área da cidade em km²: \n");
    scanf("%f", &area1);
    
    printf("Digite o PIB da sua cidade: \n");
    scanf("%f", &pib1);

    printf("Digite o n° de pontos turísticos da sua cidade: \n");
    scanf("%u", &pt1);

    //Cadastro dos dados da 2a carta:
    printf("**CADASTRANDO DADOS DA 2° CARTA:**\n");
    printf("------------------------------------\n");

    printf("Digite o código da sua carta:(ex: R01, R02)\n");
    scanf("%s", codigo2);

    printf("Digite o estado da sua carta: (se for composto, pode escrever tudo junto)\n");
    scanf("%s", estado2);

    printf("Digite a cidade da sua carta: (se for composto, pode escrever tudo junto)\n");
    scanf("%s", cidade2);

    printf("Digite quanto mede a população da sua cidade: \n");
    scanf("%u", &populacao2);

    printf("Digite quanto mede a área da cidade em km²: \n");
    scanf("%f", &area2);
    
    printf("Digite o PIB da sua cidade: \n");
    scanf("%f", &pib2);

    printf("Digite o n° de pontos turísticos da sua cidade: \n");
    scanf("%u", &pt2);

    printf("------------------------------------\n");
    printf("**EXIBINDO DADOS GERAIS:**\n");
    printf("------------------------------------\n");
    //CARTA 1:
    printf("Carta %s\n", codigo1);
    printf("Estado: %s\n", estado1);
    printf("Cidade: %s\n", cidade1);
    printf("População: %u\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f\n", pib1);
    printf("N° de pontos turísticos: %u\n", pt1);
    
    //Cálculo da densidade populacional, pib per capita e super poder
    densidadePopulacional1 = (float)populacao1 / area1;
    pibPerCapita1 = pib1 / (float)populacao1;
    superPoder1 = (float)populacao1 + (float)pt1 + area1 + pib1 + pibPerCapita1 + densidadePopulacional1;
    
    printf("Densidade populacional: %.4f\n", densidadePopulacional1);
    printf("PIB Per Capita: %.2f\n", pibPerCapita1);
    printf("Super poder: (a soma de todos os atributos) %.2f\n", superPoder1);

    printf("------------------------------------\n");
    //CARTA 2:
    printf("Carta %s\n", codigo2);
    printf("Estado: %s\n", estado2);
    printf("Cidade: %s\n", cidade2);
    printf("População: %u\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f\n", pib2);
    printf("N° de pontos turísticos: %u\n", pt2);

    //Cálculo da densidade populacional, pib per capita e super poder
    densidadePopulacional2 = (float)populacao2 / area2;
    pibPerCapita2 = pib2 / (float)populacao2;
    superPoder2 = (float)populacao2 + (float)pt2 + area2 + pib2 + pibPerCapita2 + densidadePopulacional2;
    
    printf("Densidade populacional: %.4f\n", densidadePopulacional2);
    printf("PIB Per Capita: %.2f\n", pibPerCapita2);
    printf("Super poder: (a soma de todos os atributos) %.2f\n", superPoder2);

    //Comparação entre as cartas
    printf("------------------------------------\n");
    printf("*Escolha o atributo para fazer a comparação entre as cartas*\n");
    printf("1. Nome do estado\n");
    printf("2. População\n");
    printf("3. Área\n");
    printf("4. PIB\n");
    printf("5. N° de pontos turísticos\n");
    printf("6. Densidade populacional\n");
    scanf("%u", &opcao);

    switch (opcao){
        case 1:
        printf("Estado da Carta %s : %s\n", codigo1, estado1);
        printf("Estado da Carta %s : %s\n", codigo2, estado2);
    break;
        case 2:
        printf("População da Carta %s : %u\n", codigo1, populacao1);
        printf("População da Carta %s : %u\n", codigo2, populacao2);
    if (populacao1 > populacao2){
        printf("Carta %s VENCEU!\n", codigo1);
    }else if (populacao2 > populacao2){
        printf("Carta %s VENCEU!\n", codigo2);
    }else {
        printf("Houve um EMPATE!\n");
    }
    break;
        case 3:
        printf("Área da Carta %s : %f\n", codigo1, area1);
        printf("Área da Carta %s : %f\n", codigo2, area2);
    if (area1 > area2){
        printf("Carta %s VENCEU!\n", codigo1);
    }else if (area2 > area1){
        printf("Carta %s VENCEU!\n", codigo2);
    }else {
        printf("Houve um EMPATE!\n");
    }
    break;
        case 4:
        printf("PIB da Carta %s : %f\n", codigo1, pib1);
        printf("PIB da Carta %s : %f\n", codigo2, pib2);
    if (pib1 > pib2){
        printf("Carta %s VENCEU!\n", codigo1);
    }else if (pib2 > pib1){
        printf("Carta %s VENCEU!\n", codigo2);
    }else {
        printf("Houve um EMPATE!\n");
    }
    break;
        case 5:
        printf("N° de pontos turísticos da Carta %s : %u\n", codigo1, pt1);
        printf("N° de pontos turísticos da Carta %s : %u\n", codigo2, pt2);
    if (pt1 > pt2){
        printf("Carta %s VENCEU!\n", codigo1);
    }else if (pt2 > pt1){
        printf("Carta %s VENCEU!\n", codigo2);
    }else {
        printf("Houve um EMPATE!\n");
    }
    break;
        case 6:
        printf("Diferente dos outros atributos, a densidade populacional com menor valor vence!\n");
        printf("Densidade populacional da Carta %s : %f\n", codigo1, densidadePopulacional1);
        printf("Densidade populacional da Carta %s : %f\n", codigo2, densidadePopulacional2);
    if (densidadePopulacional1 < densidadePopulacional2){
        printf("Carta %s VENCEU!\n", codigo1);
    }else if (densidadePopulacional2 < densidadePopulacional1){
        printf("Carta %s VENCEU!\n", codigo2);
    }else {
        printf("Houve um EMPATE!\n");
    }
    break;
        default:
        printf("Opção inválida!\n");
        }
    }