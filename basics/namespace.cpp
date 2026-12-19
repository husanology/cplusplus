#include <iostream>

//namespace provides a solution for preventing name conflicts in large projects We can have
//same variables w different values as long as there are different namespaces for em.

namespace first{
    int x = 1;   
}
namespace second{
    int x = 2;
}


int main(){

    int x = 0;

    std::cout << x << std::endl;
    std::cout << first::x << std::endl;
    std::cout << second::x << std::endl;

    //to not use the prefix:just write
    //but this doesnt work her cuz you gotta remove line 13 for that bcz
    //our local variable x already exists. It takes priority over the namespace variable.


    using namespace first;
    std::cout << x;

    //we dont have to write std:: again n again if we use this:
    using namespace std;


    return 0;
}
