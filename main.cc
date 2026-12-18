#include <exception>
#include <iostream>
#include <vector>

#include "input.h"
#include "point.h"
#include "tasks.h"

int main() {
  try {
    std::vector<lab4::Point> points;
    while (true) {
      std::cout << "\n===== Лабораторная работа №4 (операторы), вариант 3 "
                   "=====\n"
                << "1 - Задание 1: класс Point\n"
                << "2 - Задание 2: перегруженные операции\n"
                << "0 - Выход\n";
      switch (lab4::ReadInt("Ваш выбор: ", 0, 2)) {
        case 1:
          lab4::RunTask1(&points);
          break;
        case 2:
          lab4::RunTask2(&points);
          break;
        default:
          return 0;
      }
    }
  } catch (const std::exception& error) {
    std::cout << "\nОшибка: " << error.what() << '\n';
    return 1;
  }
}
