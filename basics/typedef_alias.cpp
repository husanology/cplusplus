//typedef is used to give alt names to existing """data types""" to avoid typos

#include <iostream>
#include <string>

using namespace std;

int main(){
    //below is the syntax to use typedef
    typedef string text;

    text name = "Husan";
    text address = "Panjab";

    cout << name << endl;
    cout << address << endl;
    
    typedef unsigned long long ull;

    ull age = 100;
    
    cout << age << '\n';

    //typedef is millenial...so we will use below given code instead cuz we're da coolest
    //syntax is like: using alt_name = original_type
    using ull = unsigned long long;
    
    return 0;
}