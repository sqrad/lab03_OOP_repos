#include "Counter.h"

// --- Конструктор з параметрами ---
Counter::Counter(int minV, int maxV, int start)
    : minValue(minV), maxValue(maxV), current(start)
{
    if (minValue > maxValue) {
        cout << "Error: minimum > maximum! Automatically corrected.\n";
        minValue = 0;
        maxValue = 10;
        current = 0;
    }
    if (current < minValue || current > maxValue) {
        cout << "Warning: Current value is out of range. Minimum set.\n";
        current = minValue;
    }
    cout << "[Constructor called with parameters]\n";
}

// --- Конструктор без параметрів (через делегування) ---
Counter::Counter() : Counter(0, 10, 0) {
    cout << "[Constructor called without parameters]\n";
}

// --- Конструктор копіювання ---
Counter::Counter(const Counter& other)
    : minValue(other.minValue), maxValue(other.maxValue), current(other.current)
{
    cout << "[Copy constructor called]\n";
}

// --- Деструктор ---
Counter::~Counter() {
    cout << "[Destructor called]\n";
}

// --- Методи доступу ---
void Counter::setMin(int minV) { minValue = minV; }
void Counter::setMax(int maxV) { maxValue = maxV; }
int Counter::getValue() const { return current; }

// --- Збільшення лічильника ---
void Counter::increment() {
    current++;
    if (current > maxValue)
        current = minValue;
}

// --- Виведення ---
void Counter::Display() const {
    cout << "Counter: " << toString() << endl;
}

// --- Перетворення в рядок ---
string Counter::toString() const {
    ostringstream out;
    out << "min=" << minValue
        << ", max=" << maxValue
        << ", current=" << current;
    return out.str();
}