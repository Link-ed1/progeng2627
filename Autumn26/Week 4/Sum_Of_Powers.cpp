#include <iostream>
#include <cmath>

double powers(double base, double exp);

int main(){
    std::cout << "Enter a base then the power you would like to take: ";
    double x,n = 0;
    std::cin >> x >> n;
    std::cout << x << "^" << n << " = " << powers(x,n);

    return 0;
}

double powers(double base, double exp){
    return std::pow(base,exp);
}