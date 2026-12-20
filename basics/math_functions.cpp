#include <iostream>
#include <cmath>
using namespace std;

int main(){
    double x = 3.5;
    double y = 2;
    double z1;
    double z2;
    double z3;
    double z4;
    double z5;
    double z6;
    double z7;
    double z8;
    

    z1 = std::max(x,y);
    z2 = std::min(x,y);
    z3 = pow(4,2); //4**2
    z4 = sqrt(81); //square root of 81
    z5 = abs(-8); //absolute value of negative of 8
    z6 = round(x);
    z7 = ceil(x);
    z8 = floor(x);
    std::cout << z1 << endl;
    std::cout << z2 << endl;
    std::cout << z3 << endl;
    std::cout << z4 << endl;
    std::cout << z5 << endl;
    std::cout << z6 << endl;
    std::cout << z7 << endl;
    std::cout << z8 << endl;
    return 0;
}