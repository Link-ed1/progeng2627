#include <iostream>
#include <vector>
#include <string>

std::string char_to_string(char c){
    std::string s;
    s.push_back(c);
    return s;
}



void get_row(int r, const std::vector<std::string>& grid, std::string& out){
    for(int i = 0; i < grid[0].size();i++){
            out.push_back(grid[r][i]);
    }   
}

void get_column(int c, const std::vector<std::string>& grid, std::string& out){
    for(int i = 0; i < grid.size(); i++){
        out.push_back(grid[i][c]);
    }
}

void change_col(int c, const std::string& wordFound, std::vector<std::string>& out){
    for(int i = 0; i < wordFound.size(); i++){
        if(wordFound[i] != '#'){
            out[i][c] = wordFound[i];
        }
    }
}

void change_row(int r, const std::string& wordFound, std::vector<std::string>& out){
    for(int i = 0; i < wordFound.size(); i++){
        if(wordFound[i] != '#'){
            out[r][i] = wordFound[i];
        }
    }
}

bool find_word(const std::string& line, const std::string& word, std::string& output){

    std::string notfound;
    for(int a = 0; a < line.size(); a++){
        output.push_back('#');
        notfound.push_back('#');
    }

    if(word.size() > line.size()){
        return 0;
    }

    for(int i = 0; i <= (line.size() - word.size()); i++){
        int found = 0;
        for(int l = 0; l < word.size(); l++ ){
            if(line[i+l] == word[l]){
                found++;
                output[i+l] = word[l];
            } 
        }
        if(found == word.size()){
            return 1;
        }
    }
    output = notfound;
    return 0;

}


 

void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
)
{
    std::vector<std::string> res;
    for(int y = 0; y < grid.size(); y++){
        std::string temp;
        for(int x = 0; x < grid[0].size(); x++){
            temp.push_back('#');
        }
        res.push_back(temp);
        
    }

    for(int a = 0; a < words.size(); a++){
        int occur = 0;

        for(int row = 0; row < grid.size(); row++){
            std::string tempR; 
            std::string foundWord;
            get_row(row, grid, tempR);
            if(find_word(tempR, words[a], foundWord )){
                occur++;
            }
            change_row(row, foundWord,res);
            }
            

        for(int col = 0; col < grid[0].size(); col++){
            std::string tempC; 
            std::string foundWord;
            get_column(col, grid, tempC);
            if(find_word(tempC, words[a], foundWord )){
                occur++;
            }
            change_col(col, foundWord,res);
            }
            
        if(occur == 0){
            not_found.push_back(words[a]);
        }
    }

    solution = res;

    }

int main(){

     std::vector<std::string> grid = {
        "zapplexyzwxbotyz"
        "hihihihihihihihi"
    };

    std::vector<std::string> words = {"bot", "apple"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#####bot##"
    };


    std::vector<std::string> expected_not_found = {};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

}