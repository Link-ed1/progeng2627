#include <iostream>
#include <string>

/* int main(){
    std::string user_name;
    std::string user_surname;

    std::cout << "What is your name?" << std::endl;
    std::cin >> user_name >> user_surname;
    std::cout << "What is your surname?" <<std::endl;

    std::cout << "Hello " << user_name << ' ' << user_surname << std::endl;
    
    return 0;
} */

#include <iostream>
int main(){
    double n1, n2;
    std::cin >> n1 >> n2;
    n1 = n1 + n1;
    n2 = 1 + n1;
    n1 = n2 - n1;
    n2 = n2 + 2;
    n1 = n1 * n1 - n2;
    n1 = n2 - 3;
    std::cout << n2 << std::endl;
}