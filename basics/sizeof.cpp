#include <iostream>
using namespace std;

int main(){

    //sizeof() = determines the size in bytes of a:
    //           variable, data type, class ,objects, etc.

    string name = "Bro";
    double gpa = 2.4;
    char grade = 'F';
    bool student = true;
    char grades[] = {'A', 'B'};

    cout << sizeof(grade) << endl;
    cout << sizeof(name) << endl;
    cout << sizeof(grades) << endl; //an array of two elements will have size = 2
    cout << sizeof(student) << endl;
    cout << sizeof(gpa) << endl;
    cout << sizeof(grades)/sizeof(char) << endl; //to find the size of array(grades)
    return 0;
}