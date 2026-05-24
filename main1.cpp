#include<iostream>
#include<windows.h>

int main(){

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);


    int n = 1; //неважно чему он там был равен изначально
    int sum = 0;

    do {
        std::cout << "Введите целое число или число '0', чтобы закончить:" << std::endl;
        std::cin >> n;
        sum+=n;
    }
    while (n != 0);

    std::cout << "Сумма: " << sum;


}
