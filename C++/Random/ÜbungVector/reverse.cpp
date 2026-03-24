#include <iostream>
#include <string>
#include <vector>



/*1) Reverse + rotate
Reverse vector

Goal: Turn [1,2,3,4] into [4,3,2,1].

Core idea: Swap from both ends moving inward.

Two indices: i starts at 0, j starts at n-1

Swap v[i] and v[j], then i++, j--

Stop when i >= j

Gotchas:

Empty vector or size 1 should just work (loop never runs).

Off-by-one errors.

Rotate right by k (k can be > n)

Goal: [1,2,3,4,5], rotate right by 2 → [4,5,1,2,3].

Core idea: Normalize k first:

k = k % n (because rotating by n does nothing)
Then do the rotation.

Common approaches:

Extra buffer: Copy last k elements + first n-k elements into a new vector.

In-place with reverses: Reverse whole vector, then reverse first k, then reverse the remaining n-k.

Gotchas:

If n == 0, you must avoid k % n (division by zero).

k==0 should return unchanged.  */

std::vector<int> read(){

    std::vector<int> num;
    std::string  inputs;
    //std::cout << "Press - to end inputs." << std::endl;    Im moving these two lines to main
    //std::cout<< "Enter Inputs: "<< std::endl;
    
        while(std::cin >> inputs && inputs !="." ){
             num.push_back(std::stoi(inputs));
         }
    
    return num;    //this function returns num

}

void print( const std::vector <int>& num){
    for(int x : num){
        std::cout << x << " ";
    }
}



//Now the task is to reverse the vector
void reverse( std::vector <int> &num){


//here we read the size of the vector
auto n = num.size();


//the idea is, we have two indices, i starts at 0 j starts at n-1
//while i<=j i++ and j--
// here we use the swap function, so in each iteration i would copy from the main vector

//1)v[i] = num[0]
//2)v[j] = num[n-1]
//3)swap (i,j)
//4)repeat the loop

    for(int i=0,j=n-1; i<j; i++,j--){
        std::swap(num[i], num[j]);

    }
}


//The main idea is to rotate the vector to the right by K(input)
//the first thing to do is to normalise K, so if K is for example 2 and size of vector(n)=10
//shift = K%n
//shift = 2%10. the remainder of this would be 2
// i= n-(shift+1), j= n-(shift+n)
//(1,2,3,4,5,6,7,8,9,10) --> (9,10,1,2,3,4,5,6,7,8)
//We copy 1-8 into v[i] and 9,10 into [j]
//swap (i,j)

/*int shift = k%n;
int i= n-(shift);*/

void rotate(std::vector <int> &num){
if(num.empty()) return; //Empty vector

int k{};
std::vector<int> result;
std::vector<int> a;
std::vector<int> b;
//here we read the size of the vector
auto n = num.size();



std::cout << "Enter how far should it rotates: " << std::endl;
std::cin >> k;

k=k%n;
auto it = num.end()-(k+1);
b.insert(b.end(),num.begin(),std::next(it));
a.insert(a.end(), std::next(it), num.end());

result.insert(result.end(), a.begin(), a.end());
result.insert(result.end(), b.begin(), b.end());

num=result;

}



int main(){

    std::cout << "Press . to end inputs." << std::endl;
    std::cout<< "Enter Inputs: "<< std::endl;
    
    std::vector<int> values = read();

    std::cout<< std::endl;
    std::cout<< "Inputs: ";
    print(values);
    std::cout<< std::endl;
    reverse(values);
    std::cout << "reverse: ";
    print(values);
    std::cout<< std::endl;
    rotate(values);
    print(values);
    std::cout<< std::endl;

    return 0;

}