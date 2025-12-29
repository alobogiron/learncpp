#include <iostream>

/**
//function declaration
//just print something
void doB()
{
	std::cout << "Starting B\n";
	std::cout << "Ending B\n";
}

void doA()
{
	std::cout << "Starting A\n";

	doB();

	std::cout << "Ending A\n";
}

//main function
int main()
{
	//just a statement
	std::cout << "Starting main\n";
	//invoke doPrint
	//main is the invoker
	doA();
	std::cout << "Ending main\n";

	return 0;
}
**/

/**

int main()
{
	//atributo para variáveis que talvez não sejam utilizadas, impede de gerar warning.
	[[maybe_unused]] int x = 6;

	int y = 5;

	int z {};

	int v {0};


	//std::cout << x << std::endl;
	std::cout << y << std::endl;
	std::cout << z << std::endl;
	std::cout << v << std::endl;

	return 0;


	std::cout << "Enter two numbers: ";

	int x{};
	std::cin >> x;

	int y{};
	std::cin >> y;

	std::cout << "You entered " << x << " and " << y << '\n';
	int x;

	std::cout << x << '\n';

	//Testing side effects
	//(std::cout << "Hello ") << "world!";	

}
**/
int getValueFromUser()
{
	std::cout << "Insert a integer:";
	int x{};
	std::cin >> x;

	return x;
}

int main()
{
	int y {getValueFromUser()};

	std::cout << y << " doubled is: " << y * 2 << '\n';

	return 0;
}
