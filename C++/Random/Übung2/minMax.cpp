//Read 3 Ints
// Output the smallest and largest

#include <iostream>
#include <vector>
#include <algorithm>

//make a modular sorting function here


int main(){

    int size{};
    std::vector<int> input={};


    std::cout<< "Enter the size of the vector: "<<std::endl;
    std::cin>> size;



    //Inputs here
    //Use for or while function to push the inputs into vector
    //Either Ask users for how many inputs and then count down or assign a character that they can type to finish input

    for(int i=1; i<=size; i++){
        
        int num;
        std::cout<< "Enter the "<< i << ".Number : " <<std::endl;
        std::cin >> num;
        input.push_back(num);

    }
    
    std::sort(input.begin(), input.end());
    std::cout << "Sorted Numbers: ";
    for( int num : input){
        std::cout<< num << " ";
    }
std::cout<< std::endl;
return 0;
}