#include <stdio.h>
#include "funcoesJogo.h"

//Começo do jogo
int main() {
    char tabuleiro[3][3];
    char jogadorAtual;
    int jogarNovamente;
    int jogoFinalizado = 0;

    //Preenchendo o tabuleiro com espaços
    inicializarTabuleiro(tabuleiro);

    //Visualizando o tabuleiro
    mostrarTabuleiro(tabuleiro);

    //Definindo jogador e primeira jogada
    jogadorAtual = 'X';
    jogadaDaVez(tabuleiro, jogadorAtual);
    jogadorAtual = trocarJogador(jogadorAtual);

    //Começando as jogadas
    while(jogoFinalizado == 0) {
        jogadaDaVez(tabuleiro, jogadorAtual);
        jogoFinalizado = resultado(tabuleiro, jogoFinalizado);
        jogadorAtual = trocarJogador(jogadorAtual);
    };

    //Jogo finalizado
    printf("\n\n\nDeseja jogar novamente?\nDigite 1 - Sim ou 2 - Não\n");
    scanf("%d", &jogarNovamente);

    if(jogarNovamente == 1) {
        printf("\n\n");
        main();
    } else {
        printf("\nObrigado por jogar =)\n~Do Carmo");
        return 0;
    };
    
    return 0;
}