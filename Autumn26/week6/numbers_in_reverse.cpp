#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>

int main(){
    std::ifstream infile;
    std::vector<int> nums;
    infile.open("input.txt");


    if(!infile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    int tmp;
    

    while (infile >> tmp){
        nums.push_back(tmp);


    }

    for (int i = (size(nums)-1); i>=0; i--){
        std::cout << nums[i] << std::endl;
    }

    infile.close();

    
}