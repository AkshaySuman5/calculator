#include<iostream>
#include "calculator.h"

int main(){
    int a;
    int b;
    std::cin>>a>>b;
    std::cout<<"addition"<<add(a,b)<<'\n';
    std::cout<<"subtraction"<<subtract(a,b)<<'\n';
    std::cout<<"divide  by zero"<<divide(7,0)<<'\n';
    std::cout<<"divide normal"<<divide(14,7)<<'\n';
    std::cout<<"multiply"<<multiply(7,2)<<'\n';
    std::cout<<"square"<<square(7)<<'\n';
    return 0;
}