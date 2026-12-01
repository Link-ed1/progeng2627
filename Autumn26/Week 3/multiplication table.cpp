#include <iostream>

int main(){
    int n;
    std::cin >> n;

    for(int i = 1; i < n + 1; i++){
        for(int t = 1; t < n + 1; t++){
            std::cout << t * i << "\t";
        }
        std::cout << std::endl;
    }

    return 0;
}
