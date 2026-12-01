#include <iostream>

void swapText(std::string& a, std::string& b){
    std::string temp = a;
    a = b;
    b = temp;
}

int main(){
    std::string n1,n2;
 
    std::cout << "please enter two values" << std::endl;
    std::cin >> n1 >> n2;

    std::cout << "you entered:" << std::endl;
    std::cout << "n1: " << n1 << std::endl;
    std::cout << "n2: " << n2 << std::endl;

    swapText(n1, n2);

    std::cout << "after swapping the values:" << std::endl;
    std::cout << "n1: " << n1 << std::endl;
    std::cout << "n2: " << n2 << std::endl;

    return 0;
}