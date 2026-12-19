#ifndef SCALAR_HPP
#define SCALAR_HPP


#include <iostream>
#include <iomanip>
#include <limits>
#include <cfloat>
#include <string>
#include <cstdlib>

class ScalarConverter
{
public:
	ScalarConverter();
	~ScalarConverter();
	static void convert(std::string src);

};

#endif
