#include <iostream>
#include <vector>
#include <fstream>
#include <cstdlib>


std::string char_to_string(char c){
    std::string s;
    s.push_back(c);
    return s;
}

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


int no_of_op(std::string expression){
    int res = 0;
    for(int i = 0; i < expression.size(); i++){
        if(
            expression[i] == '+' ||
            expression[i] == '-' ||
            expression[i] ==  '*' ||
            expression[i] == '/'){
            res++;
        }
    }
    //std::cout << res;
    return res;
} 




int main(){
    std::ifstream input;
    input.open("expressions.txt");
    if(!input.is_open()){
        std::cout << "Error Opening File" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<std::string> expressions; 
    std::vector<unsigned long> result;
    std::string temp;
    while(input >> temp){
        expressions.push_back(temp);
    }

    input.close();

    for(int i = 0; i < expressions.size(); i++){
        std::vector<unsigned long> temp_res = catalan_numbers(no_of_op(expressions[i]));
        result.push_back(temp_res[temp_res.size() - 1]);
    }


    std::ofstream output;
    output.open("expression_counts.txt");
    if(!output.is_open()){
        std::cout << "Error Opening File" << std::endl;
        return EXIT_FAILURE;
    }

    for(int i =0; i < expressions.size(); i++){
        output << expressions[i] << '\t' << result[i] << '\n';
    }



}