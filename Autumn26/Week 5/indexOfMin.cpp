#include <iostream>
#include <vector>

double min_vector_element(const std::vector<double>& vin){   
    if(vin.size() == 0){
        return -1;
    }
    else{
        double smallest = vin[0];
        for(int i = 0; i < vin.size() - 1; i++){
            if(vin[i] > vin[i+1]){
                smallest = vin[i+1];
            }
        }
        return smallest;

    }
}

int main(){

    std::vector<double> v = {1, 4, 5, 0.5};
    double expected_sum = 0.5;
    std::cout << expected_sum - min_vector_element(v);
    v = {1,4,79,-9};
    expected_sum = -9;
    std::cout << expected_sum - min_vector_element(v);
    v = {};
    expected_sum = -1;
    std::cout << expected_sum - min_vector_element(v);

}