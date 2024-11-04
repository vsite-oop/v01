#pragma once
#include <string>
#include <iostream>
namespace vsite::oop::v1
{
	/*
	* function declarations
	*/

	std::string to_hex(const int number);
	std::string to_exp(const double number);
	void mult_table(const int number, std::ostream& stream);
}
