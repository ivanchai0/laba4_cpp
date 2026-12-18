#include "input.h"

#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>

namespace lab4 {

std::string ReadLine(const std::string& prompt) {
  std::cout << prompt;
  std::string line;
  if (!std::getline(std::cin, line)) {
    throw std::runtime_error("Ввод прерван.");
  }
  return line;
}

int ReadInt(const std::string& prompt, int min, int max) {
  while (true) {
    std::istringstream stream(ReadLine(prompt));
    int value = 0;
    if (stream >> value && (stream >> std::ws).eof() && value >= min &&
        value <= max) {
      return value;
    }
    std::cout << "Ошибка: введите целое число от " << min << " до " << max
              << ".\n";
  }
}

double ReadDouble(const std::string& prompt, double min, double max) {
  while (true) {
    std::string line = ReadLine(prompt);
    std::replace(line.begin(), line.end(), ',', '.');
    std::istringstream stream(line);
    double value = 0;
    if (stream >> value && (stream >> std::ws).eof() && std::isfinite(value) &&
        value >= min && value <= max) {
      return value;
    }
    std::ostringstream range;
    range << std::setprecision(10) << min << " до " << max;
    std::cout << "Ошибка: введите число от " << range.str() << ".\n";
  }
}

}  // namespace lab4
