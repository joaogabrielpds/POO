#include <iostream>
using namespace std;

int main() {
    int v[8];

    cout << "Digite 8 números:\n";
    for(int i = 0; i < 8; i++) {
        cin >> v[i];
    }

    int maior = v[0], posMaior = 0;
    int menor = v[0], posMenor = 0;

    for(int i = 1; i < 8; i++) {
        if(v[i] > maior) {
            maior = v[i];
            posMaior = i;
        }
        if(v[i] < menor) {
            menor = v[i];
            posMenor = i;
        }
    }

    cout << "\nMaior valor: " << maior << " na posição " << posMaior << endl;
    cout << "Menor valor: " << menor << " na posição " << posMenor << endl;

    return 0;
}
