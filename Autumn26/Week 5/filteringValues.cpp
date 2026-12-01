#include <iostream>
#include <vector>

int main(){
    std::vector<int> v;

    std::cout << "Enter value n: ";
    int n;
    std::cin >> n;

    std::cout << "Enter n values: ";
    for(int i = 0; i < n; i++){
        int value;
        std::cin >> value;
        v.push_back(value);
    }

    std::cout << "Enter value t: ";
    int t;
    std::cin >> t;

    for(int i = 0; i < t; i++){
        std::cout << v[i] << std::endl;
    }




    return 0;
}