#include <iostream>
using namespace std;

int main(){
    float a;
    float b;
    float c;
    float prom;
    cout << "Ingrese el primer numero: ";
    cin >> a;
    cout << "Ingrese el segundo numero: ";
    cin >> b;
    cout << "Ingrese el tercer numero: ";
    cin >> c;

    prom = (a+b+c)/3;

    cout << "El promedio es: "<<prom<<endl;
}