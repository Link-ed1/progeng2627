#include <iostream>

void div(double a,double b, double& result, double& rem) {
    result = 0;
    while (a >= b){
        a = a-b;
        result ++;
    }
    rem = a;
}

int main(){
    double a,b,result,rem;
    std::cout << "Type two no: ";
    std::cin >> a >> b;
    
    div(a,b,result,rem);
    std::cout << result << " " << rem;

}