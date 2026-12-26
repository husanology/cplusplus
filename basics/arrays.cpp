#include <iostream>
using namespace std;

int main(){

    //array = a data strucute that can hold multiple values
    //        values are accessed by an index number
    //        "kind of like a variable that hols multiple values"

    string car[] = {"corvette" , "Mustang" , "Camry"};

    car[0] = "Camaro";

    cout << car[0] << endl;
    cout << car[1] << endl;
    cout << car[2] << endl;

    /*OR
    string car[3];
    cars[0] = "Camaro";
    cars[1] = "Mustang";
    cars[2] = "Camry";
    */

    return 0;
}