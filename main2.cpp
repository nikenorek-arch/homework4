#include<iostream>
#include<windows.h>

int main(){

    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);

    int n = 0;
    int sum = 0;

    std::cout << "Введите целое число:" << std::endl;
    std::cin >> n;
    if (n < 0) n *= (-1);
    
    while (n != 0){
        sum += n % 10;
        n /= 10;
    }

    std::cout << "Сумма цифр: " << sum;

}
