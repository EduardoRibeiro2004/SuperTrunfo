#include <stdio.h>

int main(){
    //Declaração das variáveis de ambas cartas
    char estado[2];
    char cardCode01[2];

    //Entrada dos dados das cartas pelo usuário
    printf("Digite os dados da primeira carta:\n");
    printf("Letra da carta de 'A' a 'H': ");
    fgets(estado, sizeof(1), stdin);
    printf("Numero de '1' a '4': ");
    fgets(cardCode01, sizeof(1), stdin);

    //Saída dos dados da carta 1
    printf("Carta 1:\n");
    printf("Estado: ");
    fputs(estado, stdout); printf("\n");
    printf("Código: ");
    fputs(cardCode01, stdout);

    return 0;
}