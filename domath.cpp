#include <iostream>

int main() {
  std::cout << "Provide the first number\n";
  int i;
  std::cin >> i;
  std::cout << "Provide the second number\n";
  int j;
  std::cin >> j;
  int sum{i + j};
  std::cout << "The sum is: " << sum << '\n';

  std::cout << "Do you want to check if the first number is a multiple of the "
               "second number? (y/n):\n";
  char k;
  std::cin >> k;

  if (k == 'y' || k == 'Y') {
    if (i % j == 0) {
      std::cout << "The first number is a multiple of the second.\n";
    } else {
      int remainder{i % j};
      std::cout
          << "The first number is not a multiple of the second. The remainder is: "
          << remainder << '\n';
    }

  } else if (k == 'n' || k == 'N') {
  } else {
    std::cout << "Answer not valid!\n";
  };
}