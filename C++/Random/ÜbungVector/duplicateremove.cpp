#include <iostream>
#include <string>
#include <vector>
#include <algorithm>


//The task is to check a sorted vector for duplicates. and then remove the duplicates

std::vector<int> read() {

    std::vector<int> num{};
    std::string inputs{};

    while(std::cin >> inputs && inputs != "."){
        num.push_back(std::stoi(inputs));
    }

    return num;
}

void print( const std::vector <int>& num){
    for(int x : num){
        std::cout << x << " ";
    }
}

std::vector<int> sorting(const std::vector <int> &num){
    //Iterations i start from 0 and j from 1
    //If duplicate copy, else ignore
    //Move it to a new one
    std::vector<int> a{};
    auto n= num.size();
    a.push_back(num[0]);

    for(int i=1; i<n; i++){
        if(num[i]!= num[i-1]){
            a.push_back(num[i]);
        }
    }
    return a;
}






int main(){

    std::cout << "Press . to end inputs." << std::endl;
    std::cout<< "Enter Inputs: "<< std::endl;
    
    std::vector<int> values = read();
    std::sort(values.begin(), values.end());
    std::cout << "Sorted numbers: " << " ";
    print(values);
    std::cout << std::endl;
    std::cout<< "Remove Duplicate: " << std::endl ;
    sorting(values);
    values = sorting(values);
    print(values);
    std::cout << std::endl;


    return 0;

}