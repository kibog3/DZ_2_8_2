/*
Задача 2. Одинаковые, но разные функции

Описание

Ваша задача — создать несколько функций с одинаковой сигнатурой, то есть с одинаковым именем, 
одинаковыми параметрами и одинаковым типом возвращаемого значения, но с разной реализацией.

Создайте четыре функции int calc(int x, int y), каждая из которых будет реализовывать одно 
из четырёх простых арифметических действий: сложение, вычитание, умножение, деление.

В функции main напишите код, который использует каждую из четырёх функций и выводит результат 
на экран. В функции передавайте два числа, которые перед этим тоже выведите на экран, чтобы можно 
было убедиться в корректности операции.

*/

#include <iostream>
#include <windows.h>

#define COUT std::cout
#define CIN std::cin
#define ENDL std::endl

namespace mathematics{

    namespace sum{
        int calc(int x, int y);
    }

    namespace difference{
        int calc(int x, int y);
    }
    namespace multiplication{
        int calc(int x, int y);
    }
    namespace division{
        int calc(int x, int y);
    }

};

int main(int argc, char** argv)
{
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    int x{6}, y{9};

    COUT << "x = " << x << ", y = " << y << ENDL;

   
    COUT << "Сложение: " << mathematics::sum::calc(x, y) << ENDL;
    COUT << "Вычитание: " << mathematics::difference::calc(x, y) << ENDL;
    COUT << "Умножение: " << mathematics::multiplication::calc(x, y) << ENDL;
    COUT << "Деление: " << mathematics::division::calc(x, y) << ENDL;


    return 0;
}

int mathematics::sum::calc(int x, int y) {
    return x + y;
}

int mathematics::difference::calc(int x, int y) {
    return x - y;
}

int mathematics::multiplication::calc(int x, int y) {
    return x * y;
}

int mathematics::division::calc(int x, int y) {
    // if (y == 0) ... защита
    return x / y;
}

