/*
Ejercicio 8:

#include<iostream>
using namespace std;

int main(){
    int num1,num2,sum,mult,rest;
    cout<<"Ingrese el primer numero: ";
    cin>>num1;
    cout<<"Ingrese el segundo numero: ";
    cin>>num2;
    sum = num1+num2;
    mult = num1+num2;                      ---> Este codigo que puse en el examen funciona bien
    rest = num1-num2;

    cout<<"Suma: "<<sum<<endl;
    cout<<"Resta: "<<rest<<endl;
    cout<<"Multiplicacion: "<<mult<<endl;
    return 0;
}*/


/*
Ejercicio 9:

#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Ingrese un numero n: ";
    cin>>n;
    for(int i=1, i<=n, i++){             ---> En el for en vez de "," se pone ";"
        cout<<i<<" -> "<<i**2<<endl;     ---> No se puede usar "**" para potencias en C++
    }
    return 0;
}*/


#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Ingrese un numero n: ";              // --> codigo corregido ejercicio 9
    cin>>n;
    for(int i=1; i<=n; i++){
        cout<<i<<" -> "<<i*i<<endl;
    }
    return 0;
}