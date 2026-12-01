#include <iostream>
#include <vector>
void merge_vectors_int(const std::vector<int>& v1, const std::vector<int>& v2, std::vector<int>& merged){
    int size1 = 0;
    int size2 = 0;

    //           v
    // 1 3 4 5 6
    //       v
    // 2 4 5 6 7 

    while(size1 < v1.size() || size2 < v2.size()){
        if(size1 == v1.size()){
            merged.push_back(v2[size2]);
            size2++;
            continue;
        }
        if(size2 == v2.size()){
            merged.push_back(v1[size1]);
            size1++;
            continue;
        }
        if(v1[size1] <= v2[size2]){
            merged.push_back(v1[size1]);
            size1++;
        }
        else {
            merged.push_back(v2[size2]);
            size2++;
        }
    }
}



int main(){

    std::vector<int> v1;
    std::vector<int> v2;
    std::vector<int> out;

    std::vector<int> expected_output;

    v1 = {1, 3, 5, 6};
    v2 = {4, 6, 10};
    expected_output = {1, 3, 4, 5, 6, 6, 10};

    merge_vectors_int(v1, v2, out);
    for (int i = 0; i < out.size(); i++){
        std::cout << out[i] << std::endl;
    }
   
    if(out == expected_output){ // we can compare the content of vectors (at least in some cases)
        std::cout << "passed" << std::endl;
    }
    else{
        std::cout << "not passed" << std::endl;
    }
}