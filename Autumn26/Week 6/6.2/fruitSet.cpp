#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>

int search_vector(std::string s, const std::vector<std::string>& vin){
    int appear = 0;
    for(int i = 0; i < vin.size(); i++){
        if(vin[i] == s){
            appear++;
        }
    }
    return appear;
}

void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for(int i = 0; i < vin2.size(); i++){
        if(search_vector(vin2[i],vout) == 0){
            vout.push_back(vin2[i]);
        }
    }
        for(int i = 0; i < vin1.size(); i++){
        if(search_vector(vin1[i],vout) == 0){
            vout.push_back(vin1[i]);
        }
    }

}

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    
    for(int i = 0; i < vin2.size(); i++){
        if(search_vector(vin2[i],vout) == 0){
            //int sv = search_vector(vin2[i],vin1);
            //std::cout << vin2[i] << " " << sv << std::endl;
            if(search_vector(vin2[i],vin1) > 0){
                vout.push_back(vin2[i]);
            }
        }
    }
}



int main(){
    std::ifstream warehouse1;
    warehouse1.open("warehouse1.txt");

    std::vector<std::string> ware1;

    if(!warehouse1.is_open()){ 
        std::cout << "error opening file1" << std::endl;
        return EXIT_FAILURE;
    }

    std::string temp1;
    while(warehouse1 >> temp1){
        ware1.push_back(temp1);
    }
    warehouse1.close();


    std::ifstream warehouse2;
    warehouse2.open("warehouse2.txt");

    std::vector<std::string> ware2;

    if(!warehouse2.is_open()){ 
        std::cout << "error opening file2" << std::endl;
        return EXIT_FAILURE;
    }

    std::string temp2;
    while(warehouse2 >> temp2){
        ware2.push_back(temp2);
    }
    warehouse2.close();

    

    std::vector<std::string> unionv;
    std::vector<std::string> intersecv;

    union_vector(ware1, ware2, unionv);
    intersection_vector(ware1, ware2, intersecv);

    std::ofstream union1;
    union1.open("union.txt");

    for(int i = 0; i < unionv.size(); i++){
        union1 << unionv[i] << std::endl;
    }

    union1.close();

    std::ofstream intersec1;
    intersec1.open("intersect.txt");

    for(int i = 0; i < intersecv.size(); i++){
        std::cout << intersecv[i] << std::endl;
        intersec1 << intersecv[i] << std::endl;
    }

    intersec1.close();
 


}