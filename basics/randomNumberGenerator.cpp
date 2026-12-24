#include <iostream>
using namespace std;

int main(){

    //pseudo-random = not truly random but close

    srand(time(NULL));

    int num = (rand()%6)+1; //for a random number between 1 & 6
    
    cout << num;

    return 0;
}