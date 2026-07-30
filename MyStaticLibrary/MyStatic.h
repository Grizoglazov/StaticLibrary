#pragma once

#include <iostream>
#include <string_view>

namespace MyStatic 
{
	class Greeter {

	public:

		void static greet(std::string_view);

	};
}
