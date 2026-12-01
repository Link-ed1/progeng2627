#include <iostream>

int smallest_factor(int n){
    for(int i = 2; i < n; i++){
        if ((n % i) == 0){
            return i;
        }
    }
    return 0;
}

int main(){
    std::cout << "Enter a no: ";
    int n;
    std::cin >> n;
    std::cout << "answer is: " << smallest_factor(n) << std::endl; 
}