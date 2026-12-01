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
    std::vector<std::string> wordVec;

    std::cout << "before" << std::endl;

    storeInVec("text.txt", textVec);
    storeInVec("words.txt", wordVec);

    std::cout << "after" << std::endl;

    std::ofstream result;
    result.open("result.txt");
    if(!result.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    for(int i = 0; i < wordVec.size(); i++){
        int wordOccur = 0;
        wordOccur = countingWords(textVec, wordVec[i]);

        if(wordOccur != 0){
            result << wordVec[i] << ": " << wordOccur << std::endl;
        }

    }

    result.close();

    return 0;

}