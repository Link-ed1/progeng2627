#include<iostream>
#include<fstream>
#include<vector>

int main(int argc, char* v[]){
    std::ifstream vFile;
    vFile.open(v[1]);

    std::string temp;
    while(vFile >> temp){
        std::cout << temp << std::endl;
    }


}



// std::ifstream warehouse1;
//     warehouse1.open("warehouse1.txt");

//     std::vector<std::string> ware1;

//     if(!warehouse1.is_open()){ 
//         std::cout << "error opening file1" << std::endl;
//         return EXIT_FAILURE;
//     }

//     std::string temp1;
//     while(warehouse1 >> temp1){
//         ware1.push_back(temp1);
//     }
//     warehouse1.close();