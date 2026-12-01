#include <iostream>
#include <cmath>

void ap(double length, double width, double& area, double& perimeter){
    area = length * width;
    perimeter = (length + width) * 2;
}

int main(){
    double x, y, a, p;
    std::cout << "Enter the length and width of the rectangle: ";
    std::cin >> x >> y;

    ap(x,y,a,p);

    std::cout << "The area is: " << a << std::endl;
    std::cout << "The perimeter is: " << p << std::endl;
    
}