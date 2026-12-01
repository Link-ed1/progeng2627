#include <iostream>

double mypow(double base, int exp){
    double result = 1; 
    for (int i = 0; i < exp; i++){
        result = result * base;
    }
    return result;

}

double sop(double x, double n){
    double result = 0;
    for (double i = 0; i < n; i++){
        result += mypow(x,i);
    }
    return result;
}

int main(){
    double x,y;
    std::cout << "Type a base and exp: ";
    std::cin >> x >> y;
    std::cout << sop(x,y);
}