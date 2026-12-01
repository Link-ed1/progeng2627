#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>

// subs: 0; in: 1 2 3 4 4 1 2 76 4 4 4 1 9 4 1 -7 | out: 1 2 4 1
// subs: 1; in: 1 2 3 4 4 1 2 76 4 4 4 1 9 4 1 -7 | out: 3 4 2 76
// subs: 2; in: 1 2 3 4 4 1 2 76 4 4 4 1 9 4 1 -7 | out: 4 4 9 4
// subs: 3; in: 1 2 3 4 4 1 2 76 4 4 4 1 9 4 1 -7 | out: 4 1 1 -7


//1 2 3 4
//4 1 2 76
//4 4 4 1
//9 4 1 -7
int mfind(int n, const std::vector<int>& v){
    for(int i = 0; i < v.size(); i++){
        if(v[i] == n ){
            return i;
        }
    }
    return -1;
}

int twod_to_oned(int row, int col, int rowlen){
    return row*rowlen+col;
}

void get_row(int r, const std::vector<int>& in, std::vector<int>& out){
    // write your code here
    int row = twod_to_oned(r,0,std::sqrt(in.size()));
    for(int i = 0; i < std::sqrt(in.size()); i++){
        out.push_back(in[row + i]);
    }
}

bool check_sequence(const std::vector<int>& v){
    // write your code here
    int ret = 0;
    for(int i = 1;i <= v.size(); i++){
        if(mfind(i,v) >= 0){
            ret++;
        }

    }
    if(ret == v.size()){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    std::vector<int> in = {1, 2, 3, 4, 4, 1, 2, 76, 4, 4, 4, 1, 9, 4, 1, -7};
    std::vector<int> in2 = {1, 2, 3, 4};
    std::vector<int> out;
    get_row(3,in, out);
    //for(int i = 0; i < out.size(); i++){
    //    std::cout << out[i] << " ";
    //}
    std::cout << check_sequence(in2);
}