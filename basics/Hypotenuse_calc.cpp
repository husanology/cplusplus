#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main(){

    double perp;
    double base;
    double hypo;

    cout << "Enter perpendicular: ";
    cin >> perp ;

    cout << "Enter base: ";
    cin >> base ;

    hypo = sqrt(pow(perp,2)+pow(base,2));

    cout << "Hypotenuse is: " << hypo;

    return 0;


}