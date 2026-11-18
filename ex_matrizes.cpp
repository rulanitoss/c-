#include <iostream>
#include <stdio.h>

using namespace std;

const int LINHAS  = 6;
const int COLUNAS = 9;
int linhas [6] {0,1,2,3,4,5};
int colunas [9] {0,1,2,3,4,5,6,7,8};

void mostra_tabuleiro (string arr[LINHAS][COLUNAS]);
int pede_peca_jogador();
bool coloca_peca_tabuleiro(string peca,int coluna, string arr[LINHAS][COLUNAS]);
bool tabuleiro_cheio(string arr [LINHAS][COLUNAS]);
bool ganhou_jogo(int &quem_ganhou, string arr [LINHAS][COLUNAS]);


int main () {
    string tabuleiro [LINHAS][COLUNAS];
    int quem_joga=1;
    int quem_ganhou=0;
    int
    coluna_jogar = 0;
    bool jogou = false;

    do {
        mostra_tabuleiro(tabuleiro);
        coluna_jogador = pede_peca_jogador();
        jogou = coloca_peca_jogador("X", coluna_jogar, tabuleiro);

    } while (quem_ganhou == 0 && !tabuleiro_cheio(tabuleiro));

    /*tabuleiro[0][1] = " ";
    mostra_tabuleiro(tabuleiro);
    mostra_tabuleiro(tabuleiro);*/

    return 0;
}

void mostra_tabuleiro(string arr[LINHAS][COLUNAS]) {

}

int pede_peca_jogador() {
    return 0;
}

bool coloca_peca_tabuleiro(string peca, int linha. int coluna, string arr[LINHAS][COLUNAS]) {
}
bool tabuleiro_cheio(string arr [LINHAS][COLUNAS]) {
    return false;
}
bool ganhou_jogo (int &quem_ganhou, string arr[LINHAS][COLUNAS]) {

}
