#include <iostream>
using namespace std;

//function = block of reusable code
void happyBirthday(string name){
    cout << "Happy Birthday to you!" << endl;
    cout << "Happy Birthday to you!" << endl;
    cout << "Happy Birthday dear " << name << endl;
    cout << "Happy Birthday to you!" << endl;
}


int main(){

    string name;
    cout << "Enter a name: ";
    cin >> name;

     happyBirthday(name);

     return 0;
}

