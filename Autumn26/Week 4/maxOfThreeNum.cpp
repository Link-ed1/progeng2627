#include <iostream>

double big(double x,double y, double z) {
    if (x >= y && x >= z){
        return x;
    }
    else if (y >= x && y >= z){
        return y;
    }
    else{
        return z;
    }

}

int main(){
    double x,y,z;
    std::cout << "Type three numbers: ";
    std:: cin >> x >> y >> z;
    std::cout << big(x,y,z);
    
}