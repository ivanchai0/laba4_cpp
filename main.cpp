#include <iostream>
#include <cmath>
#include <limits>
#include <string>

using namespace std;

class Point {
private:
    double x;
    double y;

public:
    Point() : x(0.0), y(0.0) {}

    Point(double xVal, double yVal) : x(xVal), y(yVal) {}

    Point(const Point& other) : x(other.x), y(other.y) {}

    double getX() const { return x; }
    double getY() const { return y; }
    void setX(double xVal) { x = xVal; }
    void setY(double yVal) { y = yVal; }

    double distance(const Point& other) const {
        return sqrt((x - other.x) * (x - other.x) + (y - other.y) * (y - other.y));
    }

    friend ostream& operator<<(ostream& os, const Point& p) {
        os << "(" << p.x << ", " << p.y << ")";
        return os;
    }

    Point& operator++() {
        ++x;
        return *this;
    }

    Point operator++(int) {
        Point temp = *this;
        ++x;
        return temp;
    }

    Point& operator--() {
        --x;
        return *this;
    }

    Point operator--(int) {
        Point temp = *this;
        --x;
        return temp;
    }

    explicit operator int() const {
        return static_cast<int>(x);
    }

    operator double() const {
        return y;
    }

    double operator+(const Point& other) const {
        return distance(other);
    }

    Point operator+(int value) const {
        return Point(x + value, y);
    }
};

double readDouble(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Ошибка: введите число." << endl;
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}

int readInt(const string& prompt) {
    int value;
    while (true) {
        cout << prompt;
        cin >> value;
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Ошибка: введите целое число." << endl;
        } else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return value;
        }
    }
}

int main() {
    cout << "===== Лабораторная работа №4. Вариант 3 =====" << endl;
    cout << "Класс Point с перегрузкой операторов" << endl << endl;

    cout << "Введите координаты первой точки:" << endl;
    double x1 = readDouble("  x1 = ");
    double y1 = readDouble("  y1 = ");
    Point p1(x1, y1);

    cout << "Введите координаты второй точки:" << endl;
    double x2 = readDouble("  x2 = ");
    double y2 = readDouble("  y2 = ");
    Point p2(x2, y2);

    cout << "\nВы ввели:" << endl;
    cout << "  Точка 1: " << p1 << endl;
    cout << "  Точка 2: " << p2 << endl;

    cout << "\n--- Демонстрация конструкторов ---" << endl;
    Point pDefault;
    Point pCopy(p1);
    Point pParam(3.5, 7.2);

    cout << "Конструктор по умолчанию: " << pDefault << endl;
    cout << "Конструктор копирования (копия точки 1): " << pCopy << endl;
    cout << "Конструктор с параметрами (3.5, 7.2): " << pParam << endl;

    cout << "\n--- Метод distance ---" << endl;
    double dist = p1.distance(p2);
    cout << "Расстояние между точкой 1 и точкой 2: " << dist << endl;

    cout << "\n--- Унарные операции ---" << endl;
    Point p3 = p1;
    cout << "Исходная p3 = p1: " << p3 << endl;

    ++p3;
    cout << "После ++p3 (увеличили x): " << p3 << endl;

    p3++;
    cout << "После p3++ (увеличили x): " << p3 << endl;

    --p3;
    cout << "После --p3 (уменьшили x): " << p3 << endl;

    p3--;
    cout << "После p3-- (уменьшили x): " << p3 << endl;

    cout << "\n--- Приведение типов ---" << endl;
    int intX = static_cast<int>(p1);
    double doubleY = p1;
    cout << "int(p1) = " << intX << " (целая часть x)" << endl;
    cout << "double(p1) = " << doubleY << " (координата y)" << endl;

    cout << "\n--- Бинарные операции ---" << endl;
    double distSum = p1 + p2;
    cout << "p1 + p2 = " << distSum << " (расстояние между точками)" << endl;

    int delta = readInt("Введите целое число для увеличения x точки p1: ");
    Point p4 = p1 + delta;
    cout << "p1 + " << delta << " = " << p4 << endl;

    cout << "\nПрограмма завершена." << endl;
    return 0;
}