#include <iostream>
#include <string>

// int main(){
// std::cout << "hello world!\n"; }

int main() {
  std::string name;
  std::cout << "insert your name:\n";
  std::cin >> name;
  std::cout << "hello " << name << "!" << '\n';
  return 0;
}