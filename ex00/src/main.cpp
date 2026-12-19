#include "ScalarConverter.hpp"

int main(int argc, char **argv)
{
	static_cast<void>(argc);
	ScalarConverter sc;
	sc.convert(argv[1]);
	return (0);
}
