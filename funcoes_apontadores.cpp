#include <iostream>
#include <stdio.h>

using namespace std;

void dois_numeros(int &x, int &y);

void mostra_msg();


int main () {
    int a=5 , b = 3;
    mostra_msg();
    dois_numeros(a, b);
    cout<<"\nA: " << a << " // B: "<<b;

    return 0;
}
void mostra_msg() {
    cout<<"Estou a mostrar a funcao mostra_msg";
}
void dois_numeros(int &x, int &y) {
    int aux = x;
    x = y;
    y = aux;
}

