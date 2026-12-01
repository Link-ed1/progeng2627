#include <iostream>
#include <vector>
#include <string>


std::string find_word(const std::string& line, const std::string& word){

    std::string output;
    std::string notfound;
    for(int a = 0; a < line.size(); a++){
        output.push_back('#');
        notfound.push_back('#');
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
            return output;
        }
    }
    return notfound;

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
            

    //     for(int col = 0; col < grid[0].size(); col++){
    //         std::string tempC; 
    //         std::string foundWord;
    //         get_column(col, grid, tempC);
    //         if(find_word(tempC, words[a], foundWord )){
    //             occur++;
    //         }
    //         change_col(col, foundWord,res);
    //         }
            
    //     if(occur == 0){
    //         not_found.push_back(words[a]);
    //     }
    // }



    }
    solution = res;

}

int main(){
    
    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    // find_words(grid, words, solution, not_found);

    // std::string out;
    // get_row(0, grid, out);
    // std::cout << out << std::endl << std::endl;

    // std::string res;

    // find_word(out, "apple", res);

    // std::cout << res << std::endl << std::endl;

    // change_row(0, res, grid);

    std::vector<std::string> res;
    for(int y = 0; y < grid.size(); y++){
        std::string temp;
        for(int x = 0; x < grid[0].size(); x++){
            temp.push_back('#');
        }
        res.push_back(temp);
        
    }

    for(int a = 0; a < res.size(); a++){
        for(int i = 0; i < res[0].size(); i++){
            std::cout << res[a][i];
        }
        std::cout << std::endl;
    }




}