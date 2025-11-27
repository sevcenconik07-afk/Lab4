
#include <array>
#include <assert.h>
#include <iostream>
#include <span>

struct FruitCounts {
  int apples;
  int pears;
  int oranges;
};

void LogicalExp() {
  FruitCounts fruits{ 6, 7, 12 };

  bool logicalExp;

  {
    bool Exp1 = fruits.apples > 5;

    bool Exp2 = fruits.pears < 8;

    bool Exp3 = fruits.oranges == (fruits.apples * 2);

    logicalExp = Exp1 && Exp2 && Exp3;
  }

  if (logicalExp)
    std::cout << "Hello" << std::endl;
}
void Loop(std::span<int> inputOut, std::span<int> coeficients) {
  assert(inputOut.size() == coeficients.size());

  size_t i = 0;

  while (i <= inputOut.size()) {

    i++;

    inputOut[i] = inputOut[i] * coeficients[i];
  }

  std::cout << inputOut[2];
}
void Loop2(std::span<int> inputOut, std::span<int> coeficients) {
  assert(inputOut.size() == coeficients.size());

  size_t i = 0;

  while (true) {
    if (i >= inputOut.size()) {
      break;
    }
    i++;

    inputOut[i] = inputOut[i] * coeficients[i];
  }

  std::cout << inputOut[2] << "circ";
}
void Loop3(std::span<int> inputOut, std::span<int> coeficients) {
  assert(inputOut.size() == coeficients.size());

  for (size_t i = 0; i <= inputOut.size(); i++) {
    inputOut[i] = inputOut[i] * coeficients[i];
  }

  std::cout << inputOut[2]<<std::endl;
}

void Refactoring(int number) {
  if (number == 5) {
    std::cout << "The number is 5" << std::endl;
    return;
  }

  std::cout << "The number is not 5" << std::endl;

  if (number % 2 == 1) {
    std::cout << "The number is not divisible by  2" << std::endl;
    return;
  }

  std::cout << "The number is divisible by 2" << std::endl;

  if (number == 6) {
    std::cout << "The number is 6" << std::endl;
    return;
  }
}

void PrintArray(std::span<int> arr)
{
    for (size_t i = 0; i < arr.size(); i++)
    {
        std::cout << "arr[" << i << "] " << arr[i] << std::endl;
    }
}

int main() {
  LogicalExp();
  Refactoring(5);
  Refactoring(6);
  Refactoring(7);

  std::array<int, 10> inputOut{1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  std::array<int, 10> coeficients{3, 3, 3, 2, 2, 2, 2, 2, 2, 2};

  // Loop(inputOut,coeficients);
  // Loop2(inputOut, coeficients ) ;
  Loop3(inputOut, coeficients);
  PrintArray(inputOut);
}