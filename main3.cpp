#include<iostream>
#include<windows.h>

int main(){

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n = 0;

    std::cout << "Введите целое число:" << std::endl;
    std::cin >> n;

    for(int i = 1; i <= 10; i++){
        std::cout << n << " x " << i << " = " << n*i <<std::endl;
    }

}