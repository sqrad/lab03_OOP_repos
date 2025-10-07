#pragma once
#include <iostream>
#include <string>
#include <sstream>
using namespace std;

class Counter {
private:
    int minValue;
    int maxValue;
    int current;

public:
    // --- Конструктори ---
    Counter();                              // без параметрів
    Counter(int minV, int maxV, int start); // з параметрами
    Counter(const Counter& other);          // копіювання

    // --- Деструктор ---
    ~Counter();

    // --- Методи доступу ---
    void setMin(int minV);
    void setMax(int maxV);
    int getValue() const;

    // --- Основні операції ---
    void increment();
    void Display() const;
    string toString() const;
};