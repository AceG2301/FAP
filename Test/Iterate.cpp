#include <iostream>
#include <vector>
#include <string>


std::vector <std::string> persons;
int num;


int main(){

    std::cout << "Enter Number of people: "<< std::endl;
    std::cin >> num;

    std::cout << "Enter the Names: "<< std::endl;
    std::string person;

    for(int i=0; i<num; i++){
        std::cin>>person;
        persons.push_back(person);
    }

    std::cout << "Here are the names: "<< std::endl;

    for (int i=0; i<num; i++){
        std::cout<<persons[i] << std::endl;
    }

    return 0;

}