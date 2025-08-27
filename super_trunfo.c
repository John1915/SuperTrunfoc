#include <stdio.h>
#include <string.h>

// Aqui criamos uma "caixinha" chamada Carta
// Cada carta tem várias informações: nome, população, área, PIB, pontos turísticos e densidade
typedef struct {
    char nome[50];         // Nome do país
    int populacao;         // Quantas pessoas vivem lá
    float area;            // Tamanho do país em km²
    float pib;             // Dinheiro do país (em trilhões de dólares)
    int pontosTuristicos;  // Lugares legais para visitar
    float densidade;       // Quantas pessoas vivem por km² (população / área)
} Carta;

int main() {
    // Aqui criamos DUAS cartas já prontas
    // Se quiser, pode trocar os valores para outros países
    Carta carta1 = {"Brasil", 214000000, 8515767.0, 1.609, 5, 214000000 / 8515767.0};
    Carta carta2 = {"Argentina", 45380000, 2780400.0, 0.487, 3, 45380000 / 2780400.0};

    int opcao; // Essa variável vai guardar a escolha do jogador no menu

    // Mostra o menu para o jogador escolher o que comparar
    printf("=== SUPER TRUNFO - NIVEL AVENTUREIRO ===\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    printf("5 - Densidade Demografica\n");
    printf("Escolha um atributo para comparar: ");
    scanf("%d", &opcao); // Lê a escolha do jogador

    // Mostra quais cartas estão sendo comparadas
    printf("\nComparando %s x %s\n", carta1.nome, carta2.nome);

    // O "switch" é como uma bifurcação de caminhos
    // Dependendo da opção escolhida, vamos para um "case"
    switch(opcao) {
        case 1: // Jogador escolheu comparar População
            printf("Populacao: %d x %d\n", carta1.populacao, carta2.populacao);

            // Aqui usamos if-else para ver quem ganhou
            if (carta1.populacao > carta2.populacao) {
                printf("Vencedor: %s\n", carta1.nome);
            } else if (carta2.populacao > carta1.populacao) {
                printf("Vencedor: %s\n", carta2.nome);
            } else {
                printf("Empate!\n"); // Se forem iguais
            }
            break;

        case 2: // Jogador escolheu comparar Área
            printf("Area: %.2f x %.2f\n", carta1.area, carta2.area);
            if (carta1.area > carta2.area) {
                printf("Vencedor: %s\n", carta1.nome);
            } else if (carta2.area > carta1.area) {
                printf("Vencedor: %s\n", carta2.nome);
            } else {
                printf("Empate!\n");
            }
            break;

        case 3: // Jogador escolheu comparar PIB
            printf("PIB: %.3f x %.3f (trilhoes de US$)\n", carta1.pib, carta2.pib);
            if (carta1.pib > carta2.pib) {
                printf("Vencedor: %s\n", carta1.nome);
            } else if (carta2.pib > carta1.pib) {
                printf("Vencedor: %s\n", carta2.nome);
            } else {
                printf("Empate!\n");
            }
            break;

        case 4: // Jogador escolheu comparar Pontos Turísticos
            printf("Pontos Turisticos: %d x %d\n", carta1.pontosTuristicos, carta2.pontosTuristicos);
            if (carta1.pontosTuristicos > carta2.pontosTuristicos) {
                printf("Vencedor: %s\n", carta1.nome);
            } else if (carta2.pontosTuristicos > carta1.pontosTuristicos) {
                printf("Vencedor: %s\n", carta2.nome);
            } else {
                printf("Empate!\n");
            }
            break;

        case 5: // Jogador escolheu comparar Densidade Demográfica
            // AQUI É DIFERENTE: vence o país com MENOR densidade
            printf("Densidade Demografica: %.2f x %.2f (hab/km2)\n", carta1.densidade, carta2.densidade);
            if (carta1.densidade < carta2.densidade) {
                printf("Vencedor: %s\n", carta1.nome);
            } else if (carta2.densidade < carta1.densidade) {
                printf("Vencedor: %s\n", carta2.nome);
            } else {
                printf("Empate!\n");
            }
            break;

        default: // Caso o jogador digite um número inválido
            printf("Opcao invalida! Escolha entre 1 e 5.\n");
            break;
    }

    return 0; // Programa terminou certinho
}
