#include <iostream>
#include <string>
#include <vector>

bool row_search(std::string word, const std::vector<std::string>& grid, std::vector<std::string>& solution);

bool col_search(std::string word, const std::vector<std::string>& grid, std::vector<std::string>& solution);


void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
){
    int rows = grid.size();
    int cols = grid[0].size();
    
    std::string hashtag_string;
    
    for(int i = 0; i < cols; i++){
        hashtag_string.push_back('#');
    }
    for (int i = 0; i < rows; i++){
        solution.push_back(hashtag_string);
    }
  
    for (int i = 0; i < words.size(); i++){
        bool found_row = row_search(words[i], grid, solution);
        bool found_col = col_search(words[i], grid, solution);
        if (found_row == false && found_col == false){
            not_found.push_back(words[i]);
        }
    }
}


bool row_search(std::string word, const std::vector<std::string>& grid, std::vector<std::string>& solution){
    int counter = 0;
    for(int i = 0; i < grid.size(); i++){
        for(int j = 0; j + word.size()<= grid[0].size();j++){
            counter = 0;
            for (int h = 0; h<word.size();h++){
                if (word[h] == grid[i][j+h]){
                    counter += 1;
                }
                if (counter == word.size()){
                    for (int h = (j); h<j+word.size(); h++){
                        solution[i][h] = grid[i][h];
                    }
                    return true;
                }
            }
        }
    }
    return false;

}
bool col_search(std::string word, const std::vector<std::string>& grid, std::vector<std::string>& solution){
    int counter = 0;
    for(int i = 0; i < grid[0].size(); i++){
        for(int j = 0; j + word.size()<= grid.size();j++){
            counter = 0;
            for (int h = 0; h<word.size();h++){
                if (word[h] == grid[j+h][i]){
                    counter += 1;
                }
                if (counter == word.size()){
                    for (int h = (j); h<j+word.size(); h++){
                        solution[h][i] = grid[h][i];
                    }
                    return true;
                }
            }
        }
    }
    return false;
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

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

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