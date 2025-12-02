#include <iostream>
using namespace std;

int main() {
    int v[5];

    cout << "Digite 5 números:\n";
    for(int i = 0; i < 5; i++) {
        cin >> v[i];
    }

    cout << "\nValores digitados:\n";
    for(int i = 0; i < 5; i++) {
        cout << v[i] << " ";
    }

    return 0;
}
