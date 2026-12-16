#include <cstdio>
#include <iostream>

namespace A {
void printf(std::string a) { std::cout << a; }
} // namespace A

int main() {
  std::string a = "Hello world!";

  printf("%s", a.c_str()); // Default printf function

  std::cout << std::endl;

  A::printf(a); // different printf function created in a different namespace

  return 0;
}
