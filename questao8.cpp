#include <iostream>
#include <string>
using namespace std;

int main() {
    string nomes[6], busca;

    cout << "Digite 6 nomes:\n";
    for(int i = 0; i < 6; i++) {
        getline(cin, nomes[i]);
        if(nomes[i].size() == 0) i--; // evita leitura vazia
    }

    cout << "\nDigite um nome para buscar: ";
    getline(cin, busca);

    bool existe = false;

    for(int i = 0; i < 6; i++) {
        if(nomes[i] == busca) {
            cout << "Nome encontrado na posição " << i << endl;
            existe = true;
            break;
        }
    }

    if(!existe)
        cout << "Nome NÃO encontrado no vetor.\n";

    return 0;
}
