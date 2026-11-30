#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>


int twod_to_oned(int row, int col, int rowlen){
    return row*rowlen+col;
}

int mfind(int n, const std::vector<int>& v){
    for (int i = 0; i < v.size(); i++){
        if (n == v[i]){
            return(i);
        }
        
        
    }
    return(-1);
}

bool check_sequence(const std::vector<int>& v){
    for(int i = 1; i <= v.size();i++){
        if (mfind(i, v) == -1){
            return false;
            
        }
        
    }
    return true;
}


void get_row(int r, const std::vector<int>& in, std::vector<int>& out){
    int rowlen = sqrt(in.size());
    for (int i = 0; i < rowlen; i++){
        out.push_back(in[twod_to_oned(r, i, rowlen)]);
    }
}


void get_col(int c, const std::vector<int>& in, std::vector<int>& out){
    int rowlen = sqrt(in.size());
    for (int i = 0; i < rowlen; i++){
        out.push_back(in[twod_to_oned(i, c, rowlen)]);
    }
}

void get_subsq(int subs, const std::vector<int>& in, std::vector<int>& out){
    int rowlen = sqrt(in.size());
    int subsqlen = sqrt(rowlen);

    for (int i = ((subs / subsqlen)*subsqlen); i < ((subs/subsqlen+1)*subsqlen); i++){
        for(int j = ((subs % subsqlen)*subsqlen); j < ((subs%subsqlen+1)*subsqlen); j++){
            out.push_back(in[twod_to_oned(i, j, rowlen)]);
        }
        
    }

}

bool valid_sudoku(const std::vector<int>& g){
    int side = std::sqrt(g.size()); 
    std::vector<int> seq;


    for(int i = 0; i < side; i++){
        seq.clear();
        get_row(i, g, seq);

        if(!check_sequence(seq)){ 
            return false;
        }
    }

    
    for(int i = 0; i < side; i++){
        seq.clear();
        get_col(i, g, seq);
        
        if(!check_sequence(seq)){
            return false;
        }

    }

    
   for(int i = 0; i < side; i++){
        seq.clear();
        get_subsq(i, g, seq);

        if(!check_sequence(seq)){
            return false;
        }
    }

    return true;
}

int main(int argc, char* argv[]){

    if(argc != 2){
        std::cout << "one argument needed" << std::endl;
        return EXIT_FAILURE;
    }

    std::vector<int> s;

    std::ifstream infile;
    infile.open(argv[1]);

    if(!infile.is_open()){
        std::cout << "error, can't open input file" << std::endl;
        return EXIT_FAILURE;
    }

    int tmp;

    while(infile >> tmp){
        s.push_back(tmp);
    }


    int side = std::sqrt(s.size());
 

    for(int i = 0; i < side; i++){
        for(int j = 0; j < side; j++){
            std::cout << s[twod_to_oned(i, j, side)] << " ";
        }
        std::cout << std::endl;
    }


    bool valid = valid_sudoku(s);

    if(valid){
        std::cout << "valid" << std::endl;
    }
    else{
        std::cout << "not valid" << std::endl; 
    }

}