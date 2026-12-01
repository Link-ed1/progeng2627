#include <iostream>

int main(){
    int n, steps = 0;
    std::cin >> n;
    int max = n;

    for (; n != 1;){

        if ((n % 2) == 0){
            n = n/2;
        }
        else if ((n % 2) != 0){
            n = 3 * n + 1;
        }
        std::cout << n << "\t" << std::endl;
        steps ++;

        if (n > max){
            max = n;
        }

    }
    std::cout << "no of steps: " << steps << std::endl;
    std::cout << "maximum no: " << max;

return 0;

}