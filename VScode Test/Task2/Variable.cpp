#include <iostream>
#include "counter.h"

int main(){
    // define two variables
    double F ;
    double C ;
    
    std::cout<<"Please enter the C :"<<std::endl;
    std::cin>>C ;
    F=TempSwift(C);
    std::cout<<F<<std::endl;
    return 0;

}