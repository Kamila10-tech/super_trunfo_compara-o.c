#include <stdio.h>

int main() {

        printf("**Bem-vindo ao Super Trunfo Aventureiro!**\n");
    char carta1 [50] = "Argentina";
    char nome1[50] = "ARG";
    char codigocarta1[20] = "ARG1";
    char nomedopais1[50] = "Argentina";
    unsigned int populacao1 = 4500000;
    float area1 = 2780000;
    float PIB1 = 630698000000;
    unsigned int numeropontosturisticos1 = 30;
    float densidadepopulacional1 = 16.90;

    char carta2 [50] = "Brasil";
    char nome2[50] = "BRA";
    char codigocarta2[20] = "BRA2";  
    char nomedacidade2[50] = "Brasil";
    unsigned int populacao2 = 212000000;
    float area2 = 8510000;
    float PIB2 = 11.70000000000;
    unsigned int numeropontosturisticos2 = 60;
    float densidadepopulacional2 = 23.86;

    int escolhaJogador1, escolhaJogador2;
    printf("Jogador 1, escolha uma categoria para competir:\n");
    printf("1. População\n");   
    printf("2. Área\n");
    printf("3. PIB\n"); 
    printf("4. Número de Pontos Turísticos\n");
    printf("5. Densidade Populacional\n");
    scanf("%d", &escolhaJogador1);

    printf("Jogador 2, escolha uma categoria para competir:\n");
    printf("1. População\n");   
    printf("2. Área\n");
    printf("3. PIB\n");     
    printf("4. Número de Pontos Turísticos\n");
    printf("5. Densidade Populacional\n");
    scanf("%d", &escolhaJogador2);





    switch (escolhaJogador1) {
        case 1:
            printf("Jogador 1 escolheu População - \n");
            break;
        case 2:
            printf("Jogador 1 escolheu Área - \n");
            break;
        case 3:
            printf("Jogador 1 escolheu PIB - \n");
            break;
        case 4:
            printf("Jogador 1 escolheu Número de Pontos Turísticos - \n");
            break;
        case 5:
            printf("Jogador 1 escolheu Densidade Populacional - \n");
            break;
    
        default:
            printf("Escolha inválida! Tente novamente.\n");
            
    }

    switch (escolhaJogador2) {
        case 1:
            printf("Jogador 2 escolheu População - \n");
            break;
        case 2:
            printf("Jogador 2 escolheu Área - \n");
            break;
        case 3:
            printf("Jogador 2 escolheu PIB - \n");
            break;
        case 4:
            printf("Jogador 2 escolheu Número de Pontos Turísticos - \n");
            break;
        case 5:
            printf("Jogador 2 escolheu Densidade Populacional - \n");
            break;
    
        default:
            printf("Escolha inválida! Tente novamente.\n");
    }
        // os dois jogadores escolheram categorias diferentes
        if (escolhaJogador1 != escolhaJogador2) {
            printf("Categorias diferentes escolhidas. Não é possível comparar.\n");
            return 0;
        }
        // os dois jogadores escolheram a mesma categoria
        if (escolhaJogador1 == escolhaJogador2) {
            switch (escolhaJogador1) {
                case 1:
                // população 1 maior que população 2
                    if (populacao1 > populacao2) {
                        printf("Carta 1 - Argentina vence com maior população!\n");
                        printf("Carta 1 Argentina: População = 45000000, Área = 2780000, PIB = 630698000000, Pontos Turísticos = 30, Densidade Populacional = 16.90\n");
                        printf("Carta 2 Brasil: População = 212000000, Área = 8510000, PIB = 11.70000000000, Pontos Turísticos = 60, Densidade Populacional = 23.86\n");
                    // população 1 menor que população 2
                    } else if (populacao1 < populacao2) {
                        printf("Carta 2 - Brasil vence com maior população!\n");
                        printf("Carta 1 Argentina: População = 45000000, Área = 2780000, PIB = 630698000000, Pontos Turísticos = 30, Densidade Populacional = 16.90\n");
                        printf("Carta 2 Brasil: População = 212000000, Área = 8510000, PIB = 11.70000000000, Pontos Turísticos = 60, Densidade Populacional = 23.86\n");
                        // população 1 igual população 2
                    } else {
                        printf("Empate na categoria população!\n");
                        printf("Carta 1 Argentina: População = 45000000, Área = 2780000, PIB = 630698000000, Pontos Turísticos = 30, Densidade Populacional = 16.90\n");
                        printf("Carta 2 Brasil: População = 212000000, Área = 8510000, PIB = 11.70000000000, Pontos Turísticos = 60, Densidade Populacional = 23.86\n");
                    }
                    break;

                case 2:
                // área 1 maior que área 2
                    if (area1 > area2) {
                        printf("Carta 1 - Argentina vence com maior área!\n");
                        printf("Carta 1 Argentina: População = 45000000, Área = 2780000, PIB = 630698000000, Pontos Turísticos = 30, Densidade Populacional = 16.90\n");
                        printf("Carta 2 Brasil: População = 212000000, Área = 8510000, PIB = 11.70000000000, Pontos Turísticos = 60, Densidade Populacional = 23.86\n");
                    // área 1 menor que área 2
                    } else if (area1 < area2) {
                        printf("Carta 2 - Brasil vence com maior área!\n");
                        printf("Carta 1 Argentina: População = 45000000, Área = 2780000, PIB = 630698000000, Pontos Turísticos = 30, Densidade Populacional = 16.90\n");
                        printf("Carta 2 Brasil: População = 212000000, Área =  8510000, PIB = 11.70000000000, Pontos Turísticos = 60, Densidade Populacional = 23.86\n");
                    // área 1 igual área 2
                    } else {
                        printf("Empate na categoria área!\n");
                        printf("Carta 1 Argentina: População = 45000000, Área = 2780000, PIB = 630698000000, Pontos Turísticos = 30, Densidade Populacional = 16.90\n");
                        printf("Carta 2 Brasil: População = 212000000, Área = 8510000, PIB = 11.70000000000, Pontos Turísticos = 60, Densidade Populacional = 23.86\n");
                    }
                    break;

                case 3:
                // PIB 1 maior que PIB 2
                    if (PIB1 > PIB2) {
                        printf("Carta 1 - Argentina vence com maior PIB!\n");
                        printf("Carta 1 Argentina: População = 45000000, Área = 2780000, PIB = 630698000000, Pontos Turísticos = 30, Densidade Populacional = 16.90\n");
                        printf("Carta 2 Brasil: População = 212000000, Área = 8510000, PIB = 11.70000000000, Pontos Turísticos = 60, Densidade Populacional = 23.86\n");
                    // PIB 1 menor que PIB 2
                    } else if (PIB1 < PIB2) {
                        printf("Carta 2 - Brasil vence com maior PIB!\n");
                        printf("Carta 1 Argentina: População = 45000000, Área = 2780000, PIB = 630698000000, Pontos Turísticos = 30, Densidade Populacional = 16.90\n");
                        printf("Carta 2 Brasil: População = 212000000, Área = 8510000, PIB = 11.70000000000, Pontos Turísticos = 60, Densidade Populacional = 23.86\n");    
                    // PIB 1 igual PIB 2
                    } else {
                        printf("Empate na categoria PIB!\n");
                        printf("Carta 1 Argentina: População = 45000000, Área = 2780000, PIB = 630698000000, Pontos Turísticos = 30, Densidade Populacional = 16.90\n");
                        printf("Carta 2 Brasil: População = 212000000, Área = 8510000, PIB = 11.70000000000, Pontos Turísticos = 60, Densidade Populacional = 23.86\n");
                    }
                    break;

                case 4:
                    // pontos turísticos 1 maior que pontos turísticos 2
                    if (numeropontosturisticos1 > numeropontosturisticos2) {
                        printf("Carta 1 - Argentina vence com mais pontos turísticos!\n");
                        printf("Carta 1 Argentina: População = 45000000, Área = 2780000, PIB = 630698000000, Pontos Turísticos = 30, Densidade Populacional = 16.90\n");
                        printf("Carta 2 Brasil: População = 212000000, Área = 8510000, PIB = 11.70000000000, Pontos Turísticos = 60, Densidade Populacional = 23.86\n");
                    // pontos turísticos 1 menor que pontos turísticos 2
                    } else if (numeropontosturisticos1 < numeropontosturisticos2) {
                        printf("Carta 2 - Brasil vence com mais pontos turísticos!\n");
                        printf("Carta 1 Argentina: População = 45000000, Área = 2780000, PIB = 630698000000, Pontos Turísticos = 30, Densidade Populacional = 16.90\n");
                        printf("Carta 2 Brasil: População = 212000000, Área = 8510000, PIB = 11.70000000000, Pontos Turísticos = 60, Densidade Populacional = 23.86\n");
                    // pontos turísticos 1 igual pontos turísticos 2
                    } else {
                        printf("Empate na categoria pontos turísticos!\n");
                        printf("Carta 1 Argentina: População = 45000000, Área = 2780000, PIB = 630698000000, Pontos Turísticos = 30, Densidade Populacional = 16.90\n");
                        printf("Carta 2 Brasil: População = 212000000, Área = 8510000, PIB = 11.70000000000, Pontos Turísticos = 60, Densidade Populacional = 23.86\n");
                    }
                    break;

                case 5:
                    // densidade populacional 1 menor que densidade populacional 2
                    if (densidadepopulacional1 < densidadepopulacional2) {
                        printf("Carta 1 - Argentina vence com menor densidade populacional!\n");
                        printf("Carta 1 Argentina: População = 45000000, Área = 2780000, PIB = 630698000000, Pontos Turísticos = 30, Densidade Populacional = 16.90\n");
                        printf("Carta 2 Brasil: População = 212000000, Área = 8510000, PIB = 11.70000000000, Pontos Turísticos = 60, Densidade Populacional = 23.86\n");
                    
                        // densidade populacional 1 maior que densidade populacional 2
                    } else if (densidadepopulacional1 > densidadepopulacional2) {
                        printf("Carta 2 - Brasil vence com menor densidade populacional!\n");
                        printf("Carta 1 Argentina: População = 45000000, Área = 2780000, PIB = 630698000000, Pontos Turísticos = 30\n, Densidade Populacional = 16.90\n");
                        printf("Carta 2 Brasil: População = 212000000, Área =  8510000, PIB = 11.70000000000, Pontos Turísticos = 60, Densidade Populacional = 23.86\n");
                    
                        // densidade populacional 1 igual densidade populacional 2
                    } else {
                        printf("Empate na categoria densidade populacional!\n");
                        printf("Carta 1 Argentina: População = 45000000, Área = 2780000, PIB = 630698000000, Pontos Turísticos = 30, Densidade Populacional = 16.90\n");
                        printf("Carta 2 Brasil: População = 212000000, Área = 8510000, PIB = 11.70000000000, Pontos Turísticos = 60, Densidade Populacional = 23.86\n");
                    }
                    break;

                    
                // categoria inválida
                default:
                    printf("Categoria inválida escolhida por um dos jogagores.\n");
            }
    
        }

    return 0;





}





