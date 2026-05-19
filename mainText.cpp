#include<iostream>
#include<string>
#include<windows.h>

int main(){

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    std::string a;
    std::cout << "Введите слово: " << std::endl;
    std::cin >> a;
    std::cout << "Вы ввели:" << std::endl << a << std::endl;


}


