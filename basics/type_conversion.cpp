#include <iostream>
#include <string>
#include <iomanip> //required for setprecision
using namespace std;

int main(){
    //implicit types(Compiler does it on its own)
    double price = 99.99;
    int newPrice = price;

    cout << price << endl;
    cout << newPrice << endl;

    int x = 10;
    double y = x;

    cout << x << endl;
    cout << y << endl;
    //even though y is stored as a double (10.0) but it shows as 10 as output unless you tell it otherwise.
    //to show it as decimal:
    cout << fixed << setprecision(2) << y << endl; //Outputs 10.00

    //char to int
    char grade = 'A';
    int value = grade;

    int X = 65;
    char letter = X;

    cout << value << endl;
    cout << letter << endl;

    //bool to int
    int Y = 5;
    bool result = Y;

    cout << result << endl;

    //explicit types(Manual)
    //Syntax:- (data_type)variable OR data_type(variable)

    double amount = 99.99;
    int newAmount = int(amount); //OR (int)amount

    cout << newAmount << endl;

    //another syntax:- static_cast < target_data_type > (value)

    double num = 97.67;
    int newNum = static_cast<int>(num); /*- static_cast = conversion operator.
                                            int = the data type you want.
                                            marks = the value you want to convert.*/

    cout << newNum << endl;

    //When an arithmetic operation combines an integer and a floating-point value, the integer is generally converted to a floating-point type before the operation.
    int a = 5;
    double b = 2.0;

    cout << a / b << endl;

    //type conversion involving strings

    string number1 = "45";
    int A1 = stoi(number1); //stoi means string to integer

    cout << A1 + 22 << endl;

    string number2 = "45.67";
    double A2 = stod(number2); //stod means string to double

    cout << A2 + 0.33 << endl;

    //integer to string

    int b = 78;
    string B = to_string(b);

    cout << B << endl;

    return 0;
}