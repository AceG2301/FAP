//Read a,b(int)
//Print a+b,a-b,a*b,a/b,a%b

#include <iostream>
#include <cmath>



double Addition(double a, double b){
    return a+b;
}

double substraction(double a, double b){
    return a-b;
}

double multiplication(double a, double b){
    return a*b;
}

double division(double a, double b){
    return a/b;
}

double modulo(double a, double b) {
    return std::fmod(a,b);
}


int main() {

    double result{};
    double a{},b{};
    char Operation;

    std::cout<<"Enter A: "<<std::endl;
    std::cin >> a;

    std::cout<< "Enter B: "<< std::endl;
    std::cin >> b;

    std::cout << "Type of Operation: (+,-,*,/,%)"<< std::endl;
    std::cin >> Operation;


    switch(Operation){
        case '+':
            result = Addition(a, b);
            break;

        case '-':
            result = substraction(a,b);
            break;

        case '*':
            result = multiplication(a,b);
            break;

        case '/':
            result = division(a,b);
            break;

        case '%':
            result = modulo(a,b);
            break;
            
        default:
            std::cout<< "Operation Invalid"<< std::endl;
            break;
    }

    std::cout << "The Result is: " << result << std::endl;

    return 0;

}