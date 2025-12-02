#include <iostream>
using namespace std;

int main() {
    int v[10], x;

    cout << "Digite 10 números:\n";
    for(int i = 0; i < 10; i++) {
        cin >> v[i];
    }

    cout << "\nDigite um número X para buscar: ";
    cin >> x;

    bool encontrado = false;

    for(int i = 0; i < 10; i++) {
        if(v[i] == x) {
            cout << "X encontrado na posição " << i << endl;
            encontrado = true;
            break;
        }
    }

    if(!encontrado)
        cout << "X não está no vetor.\n";

    return 0;
}
