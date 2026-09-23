//
//  Math.cpp
//  Week
//
//  Created by 我不吃柠檬 on 2026/9/18.
//
#include <iostream>
#include "Log.h"
/*void Log (const char* message)
{
    std::cout<<message <<std::endl;
}*/
//void Log (const char* message);
/*void Log (const char* message)
{
    std::cout<<message <<std::endl;
}*/


static int Multiply(int a,int b)
{
    Log("Multiply");
    return a*b;
}

int main()
{
    std::cout << Multiply(8, 7) <<std::endl;
    std::cin.get();
}
