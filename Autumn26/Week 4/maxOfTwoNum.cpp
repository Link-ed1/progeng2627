#include <iostream>

double big(double x,double y) {
    if (x > y){
        return x;
    }
    else {
        return y;
    }
}

int main(){
    double x,y;
    std::cout << "Type two numbers: ";
    std:: cin >> x >> y;
    std::cout << big(x,y);
    
}