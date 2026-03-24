#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <string>


/*  
1.Compute the sum with a normal loop.
2.Compute the sum with std::accumulate.
3.Compute the mean.
4.Count how many values are positive.
5.Count how many values are even.
6.Try to count positives again using std::accumulate.



*/





int main(){
    
std::vector<int> v{1, 2, 3, 4, 5, -2, 8};
std::vector<int> v1{};
auto it = v.size();
int sumA;
int sumB{};
int mean{};
int pos{};
int even{};

for(int i=0; i<it; i++){
    sumA+=v[i];
}

sumB=std::accumulate(v.begin(), v.end(), 0);

mean = sumA/it;

for(int i=0; i<it; i++){
    if(v[i]>=0){
        pos++;
    }

    if(v[i]%2==0){
        even++;
    }
}

std::cout << "Normal Sum: " << sumA<< std::endl;
std::cout << "STD::accumulate: " << sumB << std::endl;
std::cout << "Average from sum: " << mean << std::endl;
std::cout << "Positive integers: "  <<pos << std::endl;
std::cout << "Even Integers: " << even<< std::endl;

}