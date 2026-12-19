#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter()
{
}

ScalarConverter::~ScalarConverter()
{
}

void ScalarConverter::convert(std::string src)
{
	double	d;
	bool	isPseudoLiteral;
	char *end;
	
	d = std::strtod(src.c_str(), &end);
	isPseudoLiteral = (d == std::numeric_limits<double>::infinity() || d ==
			-std::numeric_limits<double>::infinity() || d != d);
	if (isPseudoLiteral)
		std::cout << "char: "
					<< "impossible" << std::endl;
	else if (std::isprint(d))
		std::cout << "char: " <<
					static_cast<char>(d) << std::endl;
	else
		std::cout << "char: Not displayable" << std::endl;

	if (isPseudoLiteral || d < std::numeric_limits<__int32_t>::min()
		|| std::numeric_limits<__int32_t>::max() < d)
		std::cout << "int: "
					<< "impossible" << std::endl;
	else
		std::cout << "int: " << static_cast<int>(d) << std::endl;

	std::cout << std::fixed << std::setprecision(1);
	if (isPseudoLiteral)
		std::cout << "float: " << d << "f" << std::endl;
	else if (d < -FLT_MAX || FLT_MAX < d)
		std::cout << "float: "
					<< "impossible" << std::endl;
	else
		std::cout << "float: " << static_cast<float>(d) << "f" << std::endl;
		
	if (isPseudoLiteral)
		std::cout << "double: " << d << std::endl;
	else if (d < -DBL_MAX || DBL_MAX < d)
		std::cout << "double: "
					<< "impossible" << std::endl;
	else
		std::cout << "double: " << d << std::endl;
}
