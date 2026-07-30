#include "MyStatic.h"

int main() {

	setlocale(LC_CTYPE, "RU.UTF-8");

	std::cout << "Введите имя: ";
	std::string name;
	std::cin >> name;

	MyStatic::Greeter::greet(name);
	return 0;
}