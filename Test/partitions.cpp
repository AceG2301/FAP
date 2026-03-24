#include <iostream>
#include <vector>
#include <string>

std::vector <int> numbers;


int main(){
    int count=0;
    int amount;
    std::cout << " Enter amount of numbers:"<< std::endl;
    std::cin >> amount;

    std::cout<<"Enter the numbers: " << std::endl;
    int num;

    for(int i=0; i<amount; i++){
        std::cin>> num;
        numbers.push_back(num);
    }




    //Read the amount of numbers first, and then make loops(n-1) to do the require amount of partitions. 
    //Loop 1: starts from i[2], loop 2: starts from i[3],........
    //I need to somehow separate the vectors into two wings, maybe using std::make_move_iterator or  v.begin(),v.end(),v.size()
    for (size_t i = 1; i < numbers.size(); ++i) {

    int numleft=0;
    int numright=0;
    // process left
    for (auto it = numbers.begin(); it != numbers.begin() + i; ++it) {
        // use *it

        numleft+=*it;

      }

    // process right
    for (auto it = numbers.begin() + i; it != numbers.end(); ++it) {
        // use *it

        numright+=*it;
       }

//now that they are divided already, i need to find out a

    int result= numleft-numright;
    if(result % 2==0){
        count++;
    }
    std::cout << "Result: "<< result << " In iteration: " << i << std::endl;

    }


    std::cout << "Count: "<< count <<std::endl;
//Now the final task is to compare all iterations and write how many iterations end up with negative number 
return 0;
}