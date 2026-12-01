#include <vector>
#include <iostream>


void next_binary(std::vector<int>& bin){
    int carry = 1;
    for(int i = bin.size() -1; i >= 0; i--){

        if((bin[i] + carry) == 2){
            carry = 1;
            bin[i] = 0;
        }
        else if((bin[i] + carry) == 1){
            carry = 0;
            bin[i] = 1;
        }
        

    }
}

bool rows_in_order(std::vector<std::vector<int>> matrix, int& row){
    std::vector<int> zerocase;
    for(int a = 0; a < matrix[0].size(); a++){
        zerocase.push_back(0);
    }
    for(int i = 0; i < matrix.size() - 1; i++){
        next_binary(matrix[i]);
        if(matrix[i] == zerocase){
            row = i + 1;
            return 0;
        }

        if(matrix[i] != matrix[i+1]){
            row = i + 1;
            return 0; 
        }
    }
    return 1;
}

int largest_gap(std::vector<std::vector<int>> matrix){
    std::vector<int> gaps_group;
    for(int i = 0; i < matrix.size() - 1; i++){
        next_binary(matrix[i]);
        int gap = 0;
        for(int a = 0; matrix[i] != matrix[i+1]; a++){
            next_binary(matrix[i]);
            gap++;
        }
        gaps_group.push_back(gap);
    }
    int largest_gap = gaps_group[0];
    for(int i = 0; i < gaps_group.size() - 1; i++){
        if(gaps_group[i+1] > gaps_group[i]){
            largest_gap = gaps_group[i+1];
        }
    }
    return largest_gap;
}



int main() {
    std::vector<std::vector<int>> matrix = {
        {0, 1, 0, 1, 0},
        {0, 1, 0, 1, 1},
        {0, 1, 1, 0, 0},
        {0, 1, 1, 0, 1},
        {0, 1, 1, 1, 0},
        {0, 1, 1, 1, 1},
        {1, 0, 0, 0, 1},
        {1, 0, 0, 0, 0},
        {1, 0, 0, 1, 0}
    };

    int gap = largest_gap(matrix);

    std::cout << "Largest gap: " << gap << std::endl;

    return 0;
}