#include "tasks.h"

#include <cstddef>
#include <iostream>
#include <string>
#include <vector>

#include "input.h"
#include "point.h"

namespace lab4 {

namespace {

constexpr double kMaxCoordinate = 1000000;
constexpr int kMaxShift = 1000000;

double ReadCoordinate(const std::string& name) {
  return ReadDouble(name + " (от -1000000 до 1000000): ", -kMaxCoordinate,
                    kMaxCoordinate);
}

void ShowPoints(const std::vector<Point>& points) {
  if (points.empty()) {
    std::cout << "Точек пока нет. Создайте точку.\n";
    return;
  }
  for (std::size_t i = 0; i < points.size(); ++i) {
    std::cout << i + 1 << ". " << points[i] << '\n';
  }
}

std::size_t ChoosePoint(const std::vector<Point>& points,
                        const std::string& prompt) {
  ShowPoints(points);
  return static_cast<std::size_t>(
             ReadInt(prompt, 1, static_cast<int>(points.size()))) -
         1;
}

void CreatePoint(std::vector<Point>* points) {
  std::cout << "Как создать точку:\n"
               "1 - по умолчанию {0; 0}\n"
               "2 - только x (y = 0)\n"
               "3 - по x и y\n"
               "4 - копия существующей точки\n";
  const int way = ReadInt("Ваш выбор: ", 1, 4);
  if (way == 4 && points->empty()) {
    std::cout << "Копировать нечего: точек пока нет.\n";
    return;
  }
  if (way == 1) {
    points->push_back(Point());
  } else if (way == 2) {
    points->push_back(Point(ReadCoordinate("x")));
  } else if (way == 3) {
    const double x = ReadCoordinate("x");
    const double y = ReadCoordinate("y");
    points->push_back(Point(x, y));
  } else {
    const std::size_t index = ChoosePoint(*points, "Номер копируемой точки: ");
    points->push_back(Point((*points)[index]));
  }
  std::cout << "Создана точка " << points->back() << '\n';
}

void ShowDistance(const std::vector<Point>& points) {
  if (points.empty()) {
    std::cout << "Точек пока нет. Создайте точку.\n";
    return;
  }
  const std::size_t first = ChoosePoint(points, "Номер первой точки: ");
  const std::size_t second = ChoosePoint(points, "Номер второй точки: ");
  std::cout << "Расстояние от " << points[first] << " до " << points[second]
            << " = " << FormatNumber(points[first].DistanceTo(points[second]))
            << '\n';
}

void EditPoint(std::vector<Point>* points) {
  if (points->empty()) {
    std::cout << "Точек пока нет. Создайте точку.\n";
    return;
  }
  Point& point = (*points)[ChoosePoint(*points, "Номер точки: ")];
  const int which = ReadInt("Что изменить: 1 - x, 2 - y: ", 1, 2);
  if (which == 1) {
    point.SetX(ReadCoordinate("Новый x"));
  } else {
    point.SetY(ReadCoordinate("Новый y"));
  }
  std::cout << "x() = " << FormatNumber(point.x())
            << ", y() = " << FormatNumber(point.y()) << ", точка " << point
            << '\n';
}

void ApplyIncrement(std::vector<Point>* points) {
  if (points->empty()) {
    std::cout << "Точек пока нет. Создайте точку.\n";
    return;
  }
  Point& point = (*points)[ChoosePoint(*points, "Номер точки: ")];
  std::cout << "1 - ++p, 2 - p++, 3 - --p, 4 - p--\n";
  const int operation = ReadInt("Ваш выбор: ", 1, 4);
  const Point before = point;
  Point result;
  if (operation == 1) {
    result = ++point;
  } else if (operation == 2) {
    result = point++;
  } else if (operation == 3) {
    result = --point;
  } else {
    result = point--;
  }
  std::cout << "Было: " << before << ", значение выражения: " << result
            << ", стало: " << point << '\n';
}

void ShowCasts(const std::vector<Point>& points) {
  if (points.empty()) {
    std::cout << "Точек пока нет. Создайте точку.\n";
    return;
  }
  const Point& point = points[ChoosePoint(points, "Номер точки: ")];
  const int whole_x = static_cast<int>(point);
  const double y_value = point;
  std::cout << "Точка " << point << '\n'
            << "int(p) - целая часть x: " << whole_x << '\n'
            << "double(p) - координата y: " << FormatNumber(y_value) << '\n';
}

void ShowSumWithPoint(const std::vector<Point>& points) {
  if (points.empty()) {
    std::cout << "Точек пока нет. Создайте точку.\n";
    return;
  }
  const Point& first = points[ChoosePoint(points, "Номер первой точки: ")];
  const Point& second = points[ChoosePoint(points, "Номер второй точки: ")];
  const double distance = first + second;
  std::cout << first << " + " << second << " = " << FormatNumber(distance)
            << " (расстояние)\n";
}

void ShowSumWithInt(const std::vector<Point>& points) {
  if (points.empty()) {
    std::cout << "Точек пока нет. Создайте точку.\n";
    return;
  }
  const Point& point = points[ChoosePoint(points, "Номер точки: ")];
  const int shift = ReadInt(
      "Целое число n (от -1000000 до 1000000): ", -kMaxShift, kMaxShift);
  const Point result = point + shift;
  std::cout << point << " + " << shift << " = " << result << '\n';
}

}  // namespace

void RunTask1(std::vector<Point>* points) {
  std::cout << "\n=== Задание 1. Класс Point ===\n";
  while (true) {
    std::cout << "\n1 - создать точку (конструкторы)\n"
                 "2 - показать все точки (оператор <<)\n"
                 "3 - расстояние между двумя точками (метод DistanceTo)\n"
                 "4 - изменить координату (свойства)\n"
                 "0 - назад\n";
    switch (ReadInt("Ваш выбор: ", 0, 4)) {
      case 1:
        CreatePoint(points);
        break;
      case 2:
        ShowPoints(*points);
        break;
      case 3:
        ShowDistance(*points);
        break;
      case 4:
        EditPoint(points);
        break;
      default:
        return;
    }
  }
}

void RunTask2(std::vector<Point>* points) {
  std::cout << "\n=== Задание 2. Перегруженные операции ===\n";
  while (true) {
    std::cout << "\n1 - создать точку\n"
                 "2 - показать все точки\n"
                 "3 - операции ++ и -- (x увеличивается или уменьшается на 1)\n"
                 "4 - приведение к int (явное) и double (неявное)\n"
                 "5 - p + q (расстояние до точки)\n"
                 "6 - p + n (сдвиг по x на целое число)\n"
                 "0 - назад\n";
    switch (ReadInt("Ваш выбор: ", 0, 6)) {
      case 1:
        CreatePoint(points);
        break;
      case 2:
        ShowPoints(*points);
        break;
      case 3:
        ApplyIncrement(points);
        break;
      case 4:
        ShowCasts(*points);
        break;
      case 5:
        ShowSumWithPoint(*points);
        break;
      case 6:
        ShowSumWithInt(*points);
        break;
      default:
        return;
    }
  }
}

}  // namespace lab4
