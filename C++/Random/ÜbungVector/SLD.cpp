#include <iostream>
#include <vector>
#include <algorithm>
#include <string>




int SLD(const std::vector<int> &num){
    int v{0};
    auto it = num.size();

    for(int i= it-1; v==0 && i>=0; i--){
        if(num[i]<num.back())
            v=num[i];

      }
      return v;

}

int main(){
    std::vector<int> value{};
    std::string inputs;
    int v{0};

    std::cout<< "Enter The Values: " << std::endl;
    while(std::cin >> inputs && inputs!="."){
        value.push_back(std::stoi(inputs));
    }

    std::sort(value.begin(), value.end());
    std::cout << "Sorted inputs: " << std::endl;

    for(int x : value){
        std::cout << x << " " ;
    }

    std::cout << std::endl;
    if(value.size()<=0) {
        return -1;
    }
    v = SLD(value);
    std::cout<< "SLD is: " << v << std::endl;


}