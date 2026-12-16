#include <iostream>
#include <iomanip>

void print(double x) // print takes a double parameter
{
	std::cout << x << '\n';
  std::cout << std::fixed << std::setprecision(1)<< x << '\n';
}

int main()
{
	print(5); // what happens when we pass an int value?

	return 0;
}
