#include<iostream>
#include<windows.h>

int main(){

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int a;
    std::cout << "Введите число: " << std::endl;
    std::cin >> a;
    std::cout << "Вы ввели:" << std::endl << a << std::endl;


}