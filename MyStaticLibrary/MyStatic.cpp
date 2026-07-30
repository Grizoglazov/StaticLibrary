#include "MyStatic.h"

void MyStatic::Greeter::greet(std::string_view name) {	std::cout << "Здравствуйте, " << name << "!" << std::endl; }