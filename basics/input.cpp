#include <iostream>
#include <string>
using namespace std;

int main(){

    string name;

    cout << "Who are you?" << endl;
    cin >> name ;

    

    //but if you type Husan Cheema, ouput will give only Husan
    //Because cin >> stops reading a string when it encounters whitespace (such as a space).
    //we use getline()
    //Syntax: getline(cin,variable)

    string full_name;

    cout << "What is your full name?" << endl;
    getline(cin >> ws,full_name);
    cout << "I am " << name << "." << '\n';
    cout << "My full name is " << full_name << "." << endl;

    return 0;
}