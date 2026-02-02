// Привет, GitHub!

// Эта программа работает как калукулятор, она позволяет произвести сложение, вычитание, умножение и деление двух чисел.
// Для сложения нужно ввести плюс в качестве знака, для вычитания - минус, для умножения - звездочку, для деления - дробь.
// Примеры: 2+2, 4-5, 3*7, 8/2

#include <iostream>

// раскомментировать строку ниже, чтобы отключить assert()
// #define NDEBUG
#include <cassert>
#include <assert.h>
#include "Calculation.h"

using namespace std;

int main()
{   
    // Проверка работы функции
    assert(abs(Calculate(1, '+', 4)) == 5);
    assert(abs(Calculate(-2, '+', 12)) == 10);
    assert(abs(Calculate(5, '-', 7)) == 2);
    assert(abs(Calculate(6, '-', 3)) == 3);
    assert(abs(Calculate(2, '*', 2)) == 4);
    assert(abs(Calculate(1, '*', 8)) == 8);
    assert(abs(Calculate(6, '/', 2)) == 3);
    assert(abs(Calculate(15, '/', 3)) == 5);

    // Подготовка значений к пользовательскому вводу
    double x = 0.0;  
    double y = 0.0;
    double result = 0.0;
    char oper = '+';

    // На английском из-за странного отображения кириллицы
    cout << "Addition, Subtraction, Multiplication and Division" << endl << endl;
    cout << "Please choose the operation to perform and input your values. Formats: a+b | a-b | a*b | a/b" << endl;

    cin >> x >> oper >> y; // Создание уравнения
    result = Calculate(x, oper, y);
    cout << "Result: " << result << endl; // Вывод результата
    system("pause");
    return 0; // Выход из приложения
}