#include <stdio.h>
#include <iostream>
using namespace std;

const int LINHAS = 6;
const int COLUNAS = 9;

int numeros;
void mostraTabuleiro(string arr[LINHAS][COLUNAS]);
int pedePecaJogador();
bool colocaPecaTabuleiro(string peca, int coluna, string arr[LINHAS][COLUNAS]);
bool tabuleiroCheio(string arr[LINHAS][COLUNAS]);
bool ganhouJogo(int &quemGanhou, string arr[LINHAS][COLUNAS]);
void prenche_tabuleiro(string arr[LINHAS][COLUNAS]);


int main() {
    string tabuleiro[LINHAS][COLUNAS];
    int quemJoga=1; // 1-X -1º jogar // 2-O -2ºjogar !
    int quemGanhou=0;
    int colunaJogar = 0;
    bool jogou = false;

    prenche_tabuleiro(tabuleiro);
    tabuleiro[0][1] = "s";

    do {
        mostraTabuleiro(tabuleiro);
        colunaJogar = pedePecaJogador();
        jogou = colocaPecaTabuleiro("X", colunaJogar, tabuleiro);
    } while (!ganhouJogo(quemGanhou, tabuleiro) && !tabuleiroCheio(tabuleiro));

    /*tabuleiro[0][1] = "s";
    mostraTabuleiro(tabuleiro);
    mostraTabuleiro(tabuleiro);*/

    return 0;
}

void mostraTabuleiro(string arr[LINHAS][COLUNAS]) {
    for (int i = 0; i < LINHAS;i++) {
            for (int j = 0;j < COLUNAS;j++) {
                    cout<<"[ "<<arr[i][j]<<"]";
        }
        cout<<endl;
    }
    cout<<" 1"<<"  2"<<"  3"<<"  4"<<"  5"<<"  6"<<"  7"<<"  8"<<"  9" <<endl;
}
void prenche_tabuleiro(string arr[LINHAS][COLUNAS]) {
    for (int i= 0;i < LINHAS;i++) {
        for (int j = 0;j<COLUNAS;j++)
            arr[i][j] = " " ;
    }
}

int pedePecaJogador() {
    int coluna;
    cout <<"Escolha a coluna para colocar a sua peca entre (1-9): ";
    cin>>coluna;
    return coluna;
}

bool colocaPecaTabuleiro(string peca, int coluna, string arr[LINHAS][COLUNAS]) {
    for (int i = 0; i<LINHAS;i++) {
        for (int j = 0; j <COLUNAS; j++) {
            if (coluna<1 || coluna>9) {
                cout<<"es um nabo\n\n";
                return false;
            }
            for (int i = 0;i <6;i++) {
                if (arr[LINHAS][COLUNAS] != " ") {
                    cout <<"essa posicao ja foi utilizada";
                        return false;
                }
                else {
                    if (arr[i][j] == " ") {
                        arr[i][j] = peca;
                            return true;
                    }
                    return false;
                }
            }
        }
    }
return false;
}



bool tabuleiroCheio(string arr[LINHAS][COLUNAS]) {
    int preenchidas;
    for (int i = 0;i < LINHAS;i++)
        if (arr[6][i] == " ")
            preenchidas = preenchidas + 1;
            if (preenchidas == 9) {
                return true;
            }
}

bool ganhouJogo(int &quemGanhou, string arr[LINHAS][COLUNAS]) {
    return false;
}






