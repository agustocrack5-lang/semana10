#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Cuantos numeros vas a ingresar? ";
    cin >> n;

    int numeros[n];

    for(int i = 0; i < n; i++) {
        cout << "Ingrese numero " << i + 1 << ": ";
        cin >> numeros[i];
    }

    cout << "Parejas:" << endl;

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(i != j) {
                cout << "(" << numeros[i] << ", " << numeros[j] << ")" << endl;
            }
        }
    }

    return 0;
}