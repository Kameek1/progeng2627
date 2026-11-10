#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>
#include <string>

int main(){
    std::ifstream infile;
    std::vector<std::string> words;
    infile.open("input.txt");


    if(!infile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    std::string tmp;
    

    while (infile >> tmp){
        words.push_back(tmp);


    }

    for (int i = (size(words)-1); i>=0; i--){
        std::cout << words[i] << std::endl;
    }

    infile.close();

    
}