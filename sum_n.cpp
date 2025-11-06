#include <iostream>

int main() {
  std::cout << "Provide the number:\n";
  int a;
  std::cin >> a;
  int sum{(a * (a + 1)) / 2};
   std::cout << "The sum is: " << sum << '\n';
}