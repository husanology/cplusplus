#include <iostream>
#include <string>
using namespace std;

int main(){
    string name;
    cout << "Enter your name: " << endl;
    getline(cin,name);

    cout << name.length() << endl; //to get the length of string

    name.append("@gmail.com"); //to append at the end of string
    cout << "Your username is now " << name << endl;

    cout << name.at(3) << endl; //to get the character at a particular index

    name.insert(0,"#"); //to insert a character at a particular index
    cout << name << endl;

    //find is to find a char in string
    cout << name.find(' ') << endl; // here it finds a space 

    name.erase(0,3);
    cout << name << endl;

    return 0;

}