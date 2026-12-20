#include <iostream>
using namespace std;

int main(){

    //using if else in C++

    int age;

    cout << "Enter your age: ";
    cin >> age;

    if(age>=18){
        cout << "Welcome to the site!";
    }

    else if(age<0){
        cout << "You haven't been born yet!";
    }

    else{
        cout << "You are not old enough to visit this site!" << endl;
    }

    //using switch in CPP
    int month;

    cout << "Enter a number(1-12): ";
    cin >> month;

    switch(month){
        case 1:
            cout << "January";
            break;
        case 2:
            cout << "February";
            break;
        case 3:
            cout << "March";
            break;
        case 4:
            cout << "April";
            break;
        case 5:
            cout << "May";
            break;
        case 6:
            cout << "June";
            break;
        case 7:
            cout << "July";
            break;
        case 8:
            cout << "August";
            break;
        case 9:
            cout << "September";
            break;
        case 10:
            cout << "October";
            break;
        case 11:
            cout << "November";
            break;
        case 12:
            cout << "December";
            break;
        default:
            cout << "Enter a valid month.";
            break;
    }
    return 0;
}