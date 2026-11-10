#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>
#include <string>

int main(){
    std::ifstream infile;
    std::ofstream outfile;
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

    infile.close();
    outfile.open("output.txt");

     if(!outfile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }


    for (int i = (size(words)-1); i>=0; i--){
        outfile << words[i] << std::endl;
    }

    outfile.close();

    
}