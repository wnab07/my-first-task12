// task 4.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;
int main()
{
    setlocale(LC_ALL, "RU");
    int a = 2, v = 3;
    if (a == v) {
        cout << "a = v";
    
    }
    else if (a > 2 && v > 3) {
        cout << "a < 2";
    }
    else if (a > 2 || v > 3) {
        cout << "a < 2";
    }
    else {
        cout << v * 3;
    }
}
