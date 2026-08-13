#include "calculator.h"
#include<iostream>

int add(int a, int b){
    return a+b;
}

int subtract(int a, int b){
    return a-b;
}
double divide(double a,double b){
    if(b!=0){
        return a/b;
    }
    else{
        std::cout<<"Can't divide by 0"<<'\n';
    }
    return -1;
}

long long multiply(int a,int b){
    return a*b;
}

float square(int a){
    return a*a;
}

//calculator.h tells what functions exist
//calculator.cpp tells how they're implemented or how do they work