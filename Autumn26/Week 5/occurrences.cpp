#include <iostream>
#include <vector>

int main(){
    std::vector<int> v;
    std::vector<int> pos;

    std::cout << "Please enter n: " << std::endl;
    int n;
    std::cin >> n;

    for(int i = 0; i < n; i++){
        std::cout << "please enter a number" << std::endl;
        int value;
        std::cin >> value;
        v.push_back(value);
    }

    std::cout <<"Please enter s: " << std::endl;
    int s;
    int occur = 0;
    std::cin >> s;
    for(int i = 0; i < n; i++){
        if(s == v[i]){  
            occur++;
            pos.push_back(i);
        }
    }

    if (occur != 0){
        std::cout << "There are " << occur << " occurrences of " << s << " at indices" << std::endl;
        for(int i = 0; i < pos.size(); i++){
            std::cout << pos[i] << std::endl;
        }

    }
    else{
        std::cout << "There are no occurrences of " << s;
    }


}