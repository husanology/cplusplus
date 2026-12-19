#include <iostream>

int main(){
    //only integers (use int)
    int x = 5;
    int y = 9.5;
    int age = 10;

    std::cout << x << '\n';
    std::cout <<y << std::endl;


    //to store decomal: use double
    double price = 10.99;
    double gpa = 2.545;

    std::cout << price << '\n';
    std::cout << gpa << '\n';

    //for single character: use char
    char grade = 'A';

    //for boolean (True or False)
    bool student = false;
    bool forSale = true;

    //string(objects that represents a sequence of text)
    std::string name = "Bro";
    std::string day = "Friday";
    std::string address = "13 Fake Street";

    std::cout << "Hello " << name;
    std::cout << " You are " << age << " years old.";
    std::cout << "You are pretty young for the world yk.";

     //for a value to be constant
    const double pi = 3.1415926536;
    const int speed_of_light = 3;

    return 0;
}
