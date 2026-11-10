#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>
#include <string>

int search_vector(std::string s, const std::vector<std::string>& vin);
void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout);
void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout);

int main(){
    std::ifstream infile;
    std::ofstream outfile;
    std::vector<std::string> warehouse1, warehouse2, un, inter;

    infile.open("warehouse1.txt");
    if(!infile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    std::string tmp;
    while (infile >> tmp){
        warehouse1.push_back(tmp);

    }
    infile.close();

    infile.open("warehouse2.txt");
    if(!infile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    
    while (infile >> tmp){
        warehouse2.push_back(tmp);

    }
    infile.close();

    intersection_vector(warehouse1, warehouse2, inter);
    union_vector(warehouse1, warehouse2, un);

    outfile.open("union.txt");

    if(!outfile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    for (int i = (size(un)-1); i>=0; i--){
        outfile << un[i] << std::endl;
    }
    outfile.close();
    outfile.open("intersection.txt");

    if(!outfile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    for (int i = (size(inter)-1); i>=0; i--){
        outfile << inter[i] << std::endl;
    }
    outfile.close();

    




}






int search_vector(std::string s, const std::vector<std::string>& vin){
    
    for(int i = 0; i < vin.size(); i++){
        if (vin[i] == s){
            return i;
        }
    }
    return -1;

}

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){

    for(int i = 0; i < vin1.size(); i++){
        if ((search_vector(vin1[i], vin2)) >= 0){
            vout.push_back(vin1[i]);
        }
    }

}
void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){

    for (int i = 0; i < size(vin1); i++){
        vout.push_back(vin1[i]);
    }
    for (int i = 0; i < size(vin2); i++){
        vout.push_back(vin2[i]);
    }
    
}