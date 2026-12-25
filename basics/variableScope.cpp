#include<iostream>
using namespace std;

int age = 3; //global variable

void display(); //function prototype
                //function declaration because we defined the function after main() function.


int main(){

    int age = 1;

   
    cout << age << endl; //local scope
    cout << ::age << endl; //global scope
    display(); //display() scope

    return 0; 
}

void display(){
    int age = 2;
    cout << age << endl;
}
