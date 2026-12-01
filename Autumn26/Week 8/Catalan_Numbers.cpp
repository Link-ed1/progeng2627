#include <iostream>
#include <vector>

unsigned long one_catalan(std::vector<unsigned long> set){
    unsigned long res = 0;
    if(set.size() == 1){
        return 1;
    }
    for(int i = 0; i < set.size(); i++){
        res += set[i] * set[set.size() - 1 - i];
    }
    return res;
}

std::vector<unsigned long> catalan_numbers(int n){
    std::vector<unsigned long> res = {1};
    for(int i = 0; i < n; i++){
        res.push_back(one_catalan(res));
    }
    return res;
}

#include <iostream>
#include <vector>

// Write your functions here

int main() {
    int n;

    std::cout << "Enter n: ";
    std::cin >> n;

    std::vector<unsigned long> numbers = catalan_numbers(n);

    for (int i = 0; i < numbers.size(); i++) {
        std::cout << "C" << i << " = " << numbers[i] << std::endl;
    }

    return 0;
}