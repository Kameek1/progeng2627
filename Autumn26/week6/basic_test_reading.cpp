#include <iostream>
#include <fstream>

int main(){
    std::ifstream infile;

    infile.open("input.txt");

    if(infile.is_open()){

        int tmp;

        for(int i = 0; i < 4; i++){
        infile >> tmp;
        std::cout << tmp << std::endl;

        }


        infile.close();
    }
    else{
        std::cout << "error opening file";
    }
}