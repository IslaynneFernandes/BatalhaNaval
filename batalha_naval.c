/*
  Trabalho de Programação - Batalha Naval
  Curso: Ciência da Computação - Estácio
  Aluna: Islaynne Fernandes Amorim

  Descrição:
  Programa simples em linguagem C que simula uma rodada de Batalha Naval.
  O computador sorteia a posição de um navio em um tabuleiro 5x5.
  O jogador tenta acertar a posição digitando linha e coluna.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 5

int main() {
    int linhaNavio, colunaNavio;
    int linhaTiro, colunaTiro;
    int tentativas = 0;
    int acertou = 0;

    // Gera posição aleatória do navio
    srand(time(NULL));
    linhaNavio = rand() % TAM;
    colunaNavio = rand() % TAM;

    printf("=== JOGO BATALHA NAVAL ===\n");
    printf("Tente acertar onde o navio está escondido!\n\n");

    while (!acertou) {
        printf("Digite a linha (0 a %d): ", TAM - 1);
        scanf("%d", &linhaTiro);
        printf("Digite a coluna (0 a %d): ", TAM - 1);
        scanf("%d", &colunaTiro);

        tentativas++;

        if (linhaTiro == linhaNavio && colunaTiro == colunaNavio) {
            printf("\n💥 BOOM! Você acertou o navio em %d tentativas!\n", tentativas);
            acertou = 1;
        } else {
            printf("🌊 Água! Tente novamente.\n\n");
        }
    }

    printf("\n=== Fim de jogo! ===\n");
    return 0;
}
