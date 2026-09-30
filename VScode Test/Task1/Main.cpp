#include <iostream>
 
int main() {/* 函数主体 */
    std::cout << "Please enter your name and your age: " << std::endl;
/* 打印一行语句 */
    std::string name;
    std::cin >> name;
    int age;
    std::cin >> age;
    std::cout << "Hello, " << name << "! You are " << age << " years old." << std::endl;
    return 0;
}