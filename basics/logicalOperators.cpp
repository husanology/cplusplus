#include <iostream>
using namespace std;

int main(){
    int temperature;
    cout << "Enter Temp: ";
    cin >> temperature;

    if(temperature>=20 && temperature<=30){
        cout << "Temp is good." << endl;

    }
    else{
        cout << "Temp is bad." << endl;
    }

    int temp1;

    cout << "Enter temperature: ";
    cin >> temp1;

    if(temp1<20 || temp1>30){
        cout << "Temperature is bad." << endl;
    }

    else{
        cout << "Temperature is good." << endl;
    }

    bool sunny = true;

    if(!sunny){
        cout << "It is cloudy outside";
    }
    else{
        cout << "It is sunny outside";
    }
    return 0;
}