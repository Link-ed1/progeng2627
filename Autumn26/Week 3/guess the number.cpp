#include <iostream>

int main(){
    int lower,upper,feedback = 2;
    int guess = 0;


    std::cout << "Enter a lower then upper range: ";
    std::cin >> lower >> upper;
    int range = upper - lower;

    if (range & 2 == 0){
        range = range/2;
    }
    else {
        range = (range - 1)/2 + 1;
    }
    guess = lower + range;
    std::cout << "Is the number: " << guess << std::endl;
    std::cout << "Higher (1), lower(-1), or right(0): ";
    std::cin >> feedback;
    


    while (feedback != 0) {
        if(feedback == 1){
            lower = lower + range;
        }
        else if(feedback == -1){
            upper = upper - range;
        }
        range = upper - lower;

        if (range & 2 == 0){
            range = range/2;
        }
        else {
            range = (range - 1)/2 + 1;
        }
        guess = lower + range;
        std::cout << "Is the number: " << guess << std::endl;
        std::cout << "Higher (1), lower(-1), or right(0): ";
        std::cin >> feedback;
    }


    std::cout << guess;

}