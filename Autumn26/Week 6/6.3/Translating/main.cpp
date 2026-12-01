#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>

int storeInVec(std::string text, std::vector<std::string> &storeVec){
    std::ifstream infile;
    infile.open(text);
    if(!infile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    std::string temp;
    while(infile >> temp){
        storeVec.push_back(temp);
    }

    infile.close();
    return 0;

}

int countingWords(const std::vector<std::string> vin, const std::string word){
    int occur = 0;
    for(int i = 0; i < vin.size(); i++){
        if(vin[i] == word){
            occur++;
        }
    }
    return occur;
}

int main(){
    std::vector<std::string> textVec;
    std::vector<std::string> buzzWordVec;
    std::vector<std::string> resultVec;

    std::cout << "before" << std::endl;

    storeInVec("text.txt", textVec);
    storeInVec("buzzWords.txt", buzzWordVec);

    std::cout << "after" << std::endl;

    std::ofstream result;
    result.open("result.txt");
    if(!result.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    for(int i = 0; i < textVec.size(); i++){
        int replace = 0;
        for(int t = 0; t < buzzWordVec.size(); t = t + 2){
            if(textVec[i] == buzzWordVec[t]){
                resultVec.push_back(buzzWordVec[t+1]);
                replace = 1;
                t = buzzWordVec.size() +1;
            }   
        }     
        if(replace == 0){
            resultVec.push_back(textVec[i]);
        }


    }

    for(int i = 0; i < resultVec.size(); i++){
        result << resultVec[i] << " ";
    }


    result.close();

    return 0;

}