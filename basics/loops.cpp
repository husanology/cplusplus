#include <iostream>
using namespace std;

int main(){

    string name;

//while loop
// 1. Check the condition.
// 2. If it's true, execute the code.
// 3. Go back and check the condition again.
// 4. If it's false, exit the loop.

    while(name.empty()){
        cout << "Enter your name: ";
        getline(cin,name);

    cout << "Hello " << name << endl;

    // do while loop = do some block of code first
    // THEN repeat again if condition is true
    // 1. Execute the code first.
    // 2. Check the condition.
    // 3. If true, execute the code again.
    // 4. If false, exit.

    int number;

    do{
        cout << "Enter a positive #: ";
        cin >> number;
    }while(number < 0);

    cout << "The # is: " << number << endl;

    //for loop

    for (int i=10; i>=0; i--){
        cout << i << endl;
    }

    cout << "HAPPY NEW YEAR!" << endl;

    return 0;
}
}
