#include <iostream>

int main(){
    int n;
    std::cin >> n;
    
    int column = 0;

    while (column < n){
        int row = 0;
        while (row < n){
            std::cout << "*";
            row += 1;
        }
        std::cout << std::endl;
        column += 1;
    }
return 0;
}
