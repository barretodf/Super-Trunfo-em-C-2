#include <stdio.h>

int main() {

    /* ===== Cartas pré-cadastradas ===== */
    char pais1[] = "Brasil";
    char pais2[] = "Argentina";

    int populacao1 = 214;
    int populacao2 = 46;

    float pib1 = 1.9;
    float pib2 = 0.6;

    float densidade1 = 25.0;
    float densidade2 = 16.0;

    int opcao1, opcao2;
    float v1_c1 = 0, v1_c2 = 0;
    float v2_c1 = 0, v2_c2 = 0;

    printf("=== SUPER TRUNFO - COMPARACAO ===\n\n");

    printf("Escolha o PRIMEIRO atributo:\n");
    printf("1 - Populacao\n");
    printf("2 - PIB\n");
    printf("3 - Densidade Demografica\n");
    printf("Opcao: ");
    scanf("%d", &opcao1);

    switch (opcao1) {
        case 1:
            v1_c1 = populacao1;
            v1_c2 = populacao2;
            break;
        case 2:
            v1_c1 = pib1;
            v1_c2 = pib2;
            break;
        case 3:
            v1_c1 = densidade1;
            v1_c2 = densidade2;
            break;
        default:
            printf("Opcao invalida.\n");
            return 0;
    }

    printf("\nEscolha o SEGUNDO atributo:\n");

    if (opcao1 != 1) printf("1 - Populacao\n");
    if (opcao1 != 2) printf("2 - PIB\n");
    if (opcao1 != 3) printf("3 - Densidade Demografica\n");
    printf("Opcao: ");
    scanf("%d", &opcao2);

    if (opcao2 == opcao1) {
        printf("Nao e permitido escolher o mesmo atributo duas vezes.\n");
        return 0;
    }

    switch (opcao2) {
        case 1:
            v2_c1 = populacao1;
            v2_c2 = populacao2;
            break;
        case 2:
            v2_c1 = pib1;
            v2_c2 = pib2;
            break;
        case 3:
            v2_c1 = densidade1;
            v2_c2 = densidade2;
            break;
        default:
            printf("Opcao invalida.\n");
            return 0;
    }

    float soma1 = v1_c1 + v2_c1;
    float soma2 = v1_c2 + v2_c2;

    printf("\n===== RESULTADO =====\n");
    printf("%s -> Soma: %.2f\n", pais1, soma1);
    printf("%s -> Soma: %.2f\n", pais2, soma2);

    printf("\nVencedor: %s\n",
        (soma1 > soma2) ? pais1 :
        (soma2 > soma1) ? pais2 : "Empate");

    return 0;
}

