#include <iostream>
#include <vector>

double sum_vector(std::vector<double> vin){

    double sum = 0;

    for(int i = 0; i < vin.size(); i++){
        sum = sum + vin[i];
    }

    return sum;

}

int main(){
    std::vector<double> v;

    std::cout << "Enter a value n: " << std::endl;
    int n;
    std::cin >> n;

    for( int i = 0; i < n; i++){
        std::cout << "Enter a number: " << std::endl;
        int value;
        std::cin >> value;
        v.push_back(value);
    }

    std::cout << sum_vector(v);
}