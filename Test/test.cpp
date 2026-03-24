#include <iostream>
#include <vector>
#include <string>

std::vector <int> numbers;

int main(){

    int amount;
    std::cout << " Enter amount of numbers:"<< std::endl;
    std::cin >> amount;

    std::cout<<"Enter the numbers: " << std::endl;
    int num;

    for(int i=0; i<amount; i++){
        std::cin>> num;
        numbers.push_back(num);
    }
for (size_t i = 1; i <= numbers.size(); ++i) {
    // process left
    for (auto it = numbers.begin(); it != numbers.begin() + i; ++it) {
        // use *it
        std::cout << "Left: "<< i << std::endl; 
        std::cout << *it << std::endl;
    }

    // process right
    for (auto it = numbers.begin() + i; it != numbers.end(); ++it) {
        // use *it
        std::cout << "Right: " << i << std::endl;
        std::cout << *it << std::endl;
    }

}



    return 0;
}