#include <iostream>
using namespace std;

int main(){

    char op;
    double num1;
    double num2;

    cout << "Enter an operation: " << endl;
    cin >> op;

    cout << "Enter first number: " << endl;
    cin >> num1;

    cout << "Enter second number: " << endl;
    cin >> num2;

    if(op == '+'){
        cout << num1 + num2;
    }
    else if(op == '-'){
        cout << num1 - num2;
    }
    else if(op == '*'){
        cout << num1*num2;
    }
    else if(op == '/'){
        cout << num1/num2;
    }
    else{
        cout << "Enter a valid operation bitch!";
    }

    return 0;


}