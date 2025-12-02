#include <iostream>
using namespace std;

int main() {
    int v[5], soma = 0;

    cout << "Digite 5 números:\n";
    for(int i = 0; i < 5; i++) {
        cin >> v[i];
    }

    for(int i = 0; i < 5; i++) {
        soma += v[i];
    }

    float media = soma / 5.0;

    cout << "\nSoma = " << soma << endl;
    cout << "Média = " << media << endl;

    return 0;
}
