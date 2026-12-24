#include <iostream>
using namespace std;

int main(){

    int num;
    int guess;
    int tries=0;

    srand(time(NULL));
    num = (rand()%100) + 1;

    cout << "####NUMBER GUESSING GAME####";

    do{
        cout << "Enter a guess between 1-100: ";
        cin >> guess;
        tries++;

        if(guess>num){
            cout << "Too High!" << endl;
        }
        else if(guess < num){

            cout << "Too Low!" << endl;
        }
        else{
            cout << "CORRECT! # of tries; " << tries << endl;
        }
    }while (guess!=num);

    return 0;
}