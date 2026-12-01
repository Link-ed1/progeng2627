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
    int a,b;
    std::cout << "Input the range which you would like the primes of: ";
    std::cin >> a >> b;

    for (int i = a; i < b + 1; i++){
        if(smallest_factor(i) == 0){
            std::cout << i << std::endl;
        }
    }
}