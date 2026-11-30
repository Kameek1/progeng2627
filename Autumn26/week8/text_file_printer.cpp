#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <cstdlib>



int main(int argc, char* argv[]){
    std::ifstream infile;
    std::vector<std::string> words;
    infile.open(argv[1]);
    if(!infile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    std::string tmp;

    while (infile >> tmp){
        words.push_back(tmp);
    }

    for(int i = 0; i < words.size(); i++){
        std::cout << words[i] << " ";
    }


    

    
}