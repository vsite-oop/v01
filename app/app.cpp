#include "app.h"
#include <format>

namespace vsite::oop::v1
{
	// format as hexadecimal 
	std::string to_hex(int value)
	{
		return std::format("{:X}", value);
	}

	// format with 2 decimal places in scientific notation
	std::string to_exp(double value)
	{
		return std::format("{:.2e}", value);
	}

	// print multiplication table up to n x n to the output stream s
	void mult_table(int n, std::ostream& s)
	{
		if (n <= 0 || n > 20) return;

		for (int i = 0; i <= n; i++)
		{
			for (int j = 0; j <= n; j++)
			{
				if (j == 0) 
					s << std::format("{}", i);
				else if (i == 0) 
					s << std::format("{:4}", j);
				else
					s << std::format("{:4}", i * j);
			}
			s << "\n";
		}
	}
} // namespace

