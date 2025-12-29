#include <iostream>

int main()
{
	std::cout << "Insert your integer: " << '\n';
	
	int x{};
	
	std::cin >> x;

	std::cout << x << " * 2 = " << (x * 2) << '\n';

	return 0;
}
