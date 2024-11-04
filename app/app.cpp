#include "app.h"
#include <format>

namespace vsite::oop::v1
{
	/*
	* function implementations
	*/
	std::string to_hex(const int number) {
		return std::format("{:X}", number);
	}

	std::string to_exp(const double number) {
		return std::format("{:.2e}", number);
	}

	void mult_table(const int number, std::ostream& stream) {
		if (number == 0 || number > 20)
			return;
		for (int i = 0; i <= number; ++i) {
			for (int j = 0; j <= number; ++j) {
				if (j == 0)
					stream << std::format("{}", i);
				else if (i == 0)
					stream << std::format("{:4}", j);
				else
					stream << std::format("{:4}", i * j);
			}
			stream << "\n";
		}
	}
}

