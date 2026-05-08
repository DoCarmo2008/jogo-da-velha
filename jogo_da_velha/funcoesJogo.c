#include <stdio.h>

//Protótipos para evitar conflito
void jogadaDaVez(char tabuleiro[3][3], char valor_jogada);
void verificarJogada(char tabuleiro[3][3], int valor_linha, int valor_coluna, char valor_jogada);


//Função que começa o jogo
void inicializarTabuleiro(char tabuleiro[3][3]) {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            tabuleiro[i][j] = ' ';
        };
    };
};

//Função que mostra como está o tabuleiro
void mostrarTabuleiro(char tabuleiro[3][3]) {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(j != 2){ 
            printf(" %c |", tabuleiro[i][j]);
        } else {
            printf(" %c", tabuleiro[i][j]);
        };
    };
        printf("\n-----------\n");
    };
    printf("\n");
};

//Função para trocar de jogador
char trocarJogador(char jogadorDaVez) {
    if(jogadorDaVez == 'X') {
        jogadorDaVez = 'O';
    } else if(jogadorDaVez == 'O') {
        jogadorDaVez = 'X';
    }; 
    return jogadorDaVez;
};

//Função que verifica a jogada
void verificarJogada(char tabuleiro[3][3], int valor_linha, int valor_coluna, char valor_jogada) {
    if(valor_linha < 3 && valor_coluna < 3) {
        if(tabuleiro[valor_linha][valor_coluna] != ' ') {
            printf("Jogada inválida! Tente novamente!\n\n"); 
            jogadaDaVez(tabuleiro, valor_jogada);
            return;
        };

        //Se a jogada for permitida
        tabuleiro[valor_linha][valor_coluna] = valor_jogada;
        mostrarTabuleiro(tabuleiro);
    } else {
        printf("Jogada inválida! Tente novamente!\n\n"); 
            jogadaDaVez(tabuleiro, valor_jogada);
            return;
    }

};

//Função que realiza a jogada
void jogadaDaVez(char tabuleiro[3][3], char valor_jogada){
    int linha;
    int coluna;

    printf("Vez de Jogador %c\n", valor_jogada);
    printf("Digite qual linha você quer colocar: ");
    scanf("%d", &linha);
    printf("Digite qual colocar você quer colocar: ");
    scanf("%d", &coluna);
    printf("\n");
    verificarJogada(tabuleiro, linha, coluna, valor_jogada); //Verificando se a jogada é permitida
};

//Conferir se resultado
// Conferir resultado
int resultado(char tabuleiro[3][3], int estado_do_jogo) {
    // Linhas
    for (int i = 0; i < 3; i++) {
        if (tabuleiro[i][0] != ' ' &&
            tabuleiro[i][0] == tabuleiro[i][1] &&
            tabuleiro[i][1] == tabuleiro[i][2]) {
            
            printf("Jogador %c venceu!\nParabéns!!\n", tabuleiro[i][0]);
            estado_do_jogo = 1;
            return estado_do_jogo;
        }
    }

    // Colunas
    for (int j = 0; j < 3; j++) {
        if (tabuleiro[0][j] != ' ' &&
            tabuleiro[0][j] == tabuleiro[1][j] &&
            tabuleiro[1][j] == tabuleiro[2][j]) {
            
            printf("Jogador %c venceu!\nParabéns!!\n", tabuleiro[0][j]);
            estado_do_jogo = 1;
            return estado_do_jogo;
        }
    }

    // Diagonal principal
    if (tabuleiro[0][0] != ' ' &&
        tabuleiro[0][0] == tabuleiro[1][1] &&
        tabuleiro[1][1] == tabuleiro[2][2]) {
        
        printf("Jogador %c venceu!\nParabéns!!\n", tabuleiro[0][0]);
        estado_do_jogo = 1;
        return estado_do_jogo;
    }

    // Diagonal secundária
    if (tabuleiro[0][2] != ' ' &&
        tabuleiro[0][2] == tabuleiro[1][1] &&
        tabuleiro[1][1] == tabuleiro[2][0]) {
        
        printf("Jogador %c venceu!\nParabéns!!\n", tabuleiro[0][2]);
        estado_do_jogo = 1;
        return estado_do_jogo;
    }

    // Empate
    int cheio = 1;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (tabuleiro[i][j] == ' ') {
                cheio = 0;
            }
        }
    }

    if (cheio) {
        printf("Ops! Empatou...\n");
        estado_do_jogo = 1;
        return estado_do_jogo;
    }

    return estado_do_jogo;
}