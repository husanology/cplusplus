#include <iostream>
using namespace std;

int main(){

    //ternary operator is a replacement to an if/else statement
    //condition ? expression1 : expression2;

    int grade;

    cout << "Enter your grade: ";
    cin >> grade;

    grade>=50 ? cout << "You pass" << endl : cout << "You fail" << endl;

    int number;

    cout << "Enter any number: ";
    cin >> number;

    number%2==1 ? cout << "ODD" : cout << "EVEN";
    return 0;

}