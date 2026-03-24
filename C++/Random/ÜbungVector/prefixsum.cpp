#include <vector>
#include <iostream>
#include <algorithm>
#include <string>
#include <stdexcept>



std::vector<float> prefix(std::vector<float> &num){
    std::vector<float> p{};

    auto it=num.size();
    float sum{0};

    for(int i=0; i<it; i++){
        sum+= num[i] ;
        p.push_back(sum);
    }
    return p;
}

float returnValue(const std::vector<float> &pf, int l,int r){
    float result;
    if(l<0){
        throw std::runtime_error("Negative");
    }

    if(l==0){
        result =pf[r];
        return result;
    }
        else{

    result= pf[r] - pf[l-1];
    return result;
        }
}




int main(){

    int l{};
    int r{};
    float sum;
    std::vector<float> num{};
    std::vector<float> pf{};
    std::string inputs;

    std::cout << "Enter the Left Index: " << std::endl;
    std::cin >> l;

    std::cout << "Enter the Right Index: "<< std::endl;
    std::cin >>r;

    std::cout << "Enter the Vector: " << std::endl;
        while(std::cin >> inputs && inputs !="."){
            num.push_back(std::stoi(inputs));
        }
    

    pf=prefix(num);
    sum=returnValue(pf,l,r);


    std::cout << "The inputs are : " << std::endl;
    for(int x : num){
        std::cout << x << " ";
    }
    std::cout << std::endl;

    std::cout << "Sums are: " << std::endl;

    for(int x : pf) {
        std::cout << x << " ";
    }
    std::cout << std::endl;

    std::cout << "The Result is: " << sum << std::endl;
    

}