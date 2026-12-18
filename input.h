#ifndef LAB4_INPUT_H_
#define LAB4_INPUT_H_

#include <string>

namespace lab4 {

std::string ReadLine(const std::string& prompt);

int ReadInt(const std::string& prompt, int min, int max);

double ReadDouble(const std::string& prompt, double min, double max);

}  // namespace lab4

#endif  // LAB4_INPUT_H_
