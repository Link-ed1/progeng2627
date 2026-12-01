#include <iostream>
#include <vector>

int search_vector(int n, const std::vector<int>& vin){
    for(int i = 0; i < vin.size(); i++){
        if(vin[i] == n){
            return i;
        }
    }
    return -1;
}

int main(){
    std::vector<int> v = {1,2,3,4,5,6};
    int n = 3;
    int expected = 2;
    std::cout << expected - search_vector(n,v);

    n = 0;
    expected = -1;
    std::cout << expected - search_vector(n,v);





}