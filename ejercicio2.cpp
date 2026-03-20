#include <iostream>
using namespace std;

int main(){
    int n, numero;
    int mayor, menor;
    cout << "Cuantos numeros vas a ingresar? ";
    cin >> n;

    for(int i = 1; i <= n; i++){
        cout << "Ingrese un numero " << i <<": ";
        cin >> numero;
        if(i==1){
            mayor = numero;
            menor = numero;
        }
        else{
            if(numero > mayor){
                mayor = numero;
            }
            if(numero < menor){
                menor = numero;
            }
        }
    }
    cout << "El mayor es: " << mayor << endl;
    cout << "El menor es: " << menor << endl;
    return 0;
}