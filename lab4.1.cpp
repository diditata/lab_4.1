// Lab_04_1.cpp 
// Чуяшова Діана
// Лабораторна робота № 4.1 
// Цикли 
// Варіант 26

#include <iostream>
#include <cmath>   

using namespace std;

int main() {
    double P;  //добуток
    int j=1;

    P = 1;
    while (j <= 15) {
        double a = pow(j, 2);           //j^2
        double b = 1 + exp(-j);        //1+e^(-j)
        double c = sqrt(a / b);       //корінь(j^2/(1+e^-j))
        
        P *= c;

        j++;
    }
    cout << "result1 = " << P << endl;

    P = 1;
    j = 1;
    do {
        double a = pow(j, 2);           //j^2
        double b = 1 + exp(-j);        //1+e^(-j)
        double c = sqrt(a / b);       //корінь(j^2/(1+e^-j))

        P *= c;

        j++;
    } while (j <= 15);
    cout << "result2 = " << P << endl;

    P = 1;
    for (j=1; j <= 15; j++) {
        double a = pow(j, 2);         //j^2
        double b = 1 + exp(-j);      //1+e^(-j)
        double c = sqrt(a / b);     //корінь(j^2/(1+e^-j))

        P *= c;  
    }
    cout << "result3 = " << P << endl;

    P = 1;
    for (j = 15; j >= 1; j--) {
        double a = pow(j, 2);         //j^2
        double b = 1 + exp(-j);      //1+e^(-j)
        double c = sqrt(a / b);     //корінь(j^2/(1+e^-j))

        P *= c;
     }
    cout << "result4 = " << P << endl;

    return 0;
}
