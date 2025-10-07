// lab3_OOP.cpp 

#include "Counter.h"

int main() {
    cout << "=== Demonstration of constructors ===\n";

    // 1️ Конструктор без параметрів
    Counter c1;
    c1.Display();

    // 2️ Конструктор з параметрами
    Counter c2(5, 8, 6);
    c2.Display();

    // 3️ Конструктор копіювання
    Counter c3 = c2;
    c3.Display();

    cout << "\n=== Increment check ===\n";
    for (int i = 0; i < 5; i++) {
        c2.increment();
        c2.Display();
    }

    cout << "\n=== Array of objects ===\n";
    Counter arr[3] = {
        Counter(0, 3, 0),
        Counter(10, 15, 12),
        Counter(100, 105, 104)
    };

    for (int i = 0; i < 3; i++) {
        arr[i].Display();
        arr[i].increment();
        arr[i].Display();
    }

    cout << "\n=== Completion of the program ===\n";
    return 0;
}

