#include <iostream>
#include <string>
#include <vector>


void print( const std::vector <int>& num){
    for(int x : num){
        std::cout << x << " ";
    }
}




int main(){

std::vector<int> values{1,2,3,8,5};
int i=1;
std::cout << values[i+2] <<std::endl ;


return 0;
}