#include <iostream>

int main(){
    int factorial = 5;
    int answer = 1;
    for (int i = factorial; i > 0; i--) {
        answer = answer * i;
    }
std::cout << answer;

return 0;
}