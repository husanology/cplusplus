#include <iostream>
using namespace std;

int main(){

    //fill() = Fills a range of elements with a specified value
    //         fill(begin,end,value)

    const int SIZE = 100;
    string foods[SIZE];

    fill(foods, foods + (SIZE/2), "pizza");
    fill(foods + (SIZE/2), foods + SIZE, "hamburger");
    
    for(string food: foods){
        cout << food << endl;
    }
    return 0;
}