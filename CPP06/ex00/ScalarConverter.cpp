
#include "ScalarConverter.hpp"

// constructors and destructor

ScalarConverter::ScalarConverter()
{}

ScalarConverter::~ScalarConverter()
{}

ScalarConverter::ScalarConverter( const ScalarConverter& other )
{
	(void)other;
}

ScalarConverter& ScalarConverter::operator=( const ScalarConverter& other )
{
	(void)other;
	return (*this);
}

// convert public method

void ScalarConverter::convert(std::string & literal)
{
	if (ScalarConverter::isChar(literal)) {
		ScalarConverter::fromChar(literal[0]);
	}
	else if (ScalarConverter::isInt(literal)) {
		ScalarConverter::fromInt(std::atoi(literal.c_str()));
	}
	else if (ScalarConverter::isFloat(literal)) {
		ScalarConverter::fromFloat(std::atof(literal.c_str()));
	}
	else if (ScalarConverter::isDouble(literal)) {
		ScalarConverter::fromDouble(std::strtod(literal.c_str(), NULL));
	}
	else
		std::cerr << "Error: no type found!" << std::endl;
}

// private methods 


/////////////////////////// CHECK RANGE /////////////////////////

/* 
    THIS checks whether the number written in the string can fit inside an int.
    In other words:
    “If I convert this string to a number, will it overflow an int or not?
    std::strtol(...) → converts the string to a long integer
    0 → means ignore where parsing stopped (we don’t care here)
    10 → base 10 (decimal)
    Why long?
        long is bigger than int
        So we can detect overflow safely
*/

bool ScalarConverter::isInIntRange(std::string& literal)
{
	// Convert string to long (safer than int)
	long value = std::strtol(literal.c_str(), NULL, 10);

	// Get int boundaries
	long intMax = std::numeric_limits<int>::max();
	long intMin = std::numeric_limits<int>::min();

	// Check if value fits in int
	return (value >= intMin && value <= intMax);
}

/* 
    Convert the string to a double first, because double can hold bigger values than float.
    Compare the value with the maximum float range (±FLT_MAX), not int limits.
    Return true if it fits, false otherwise.
*/
bool ScalarConverter::isFloatInRange(std::string& literal)
{
    // Convert string to double
    double value = std::strtod(literal.c_str(), NULL);

    // Define the finite float range
    double floatMax = std::numeric_limits<float>::max();  // largest positive float
    double floatMin = -std::numeric_limits<float>::max(); // largest negative float

    // Check if value fits in the float range
    return (value >= floatMin && value <= floatMax);
}



////////////////////////// CHECK TYPE /////////////////////////

bool ScalarConverter::isChar(std::string& literal)
{
	if (literal.length() != 1)
		return false;

	if (!std::isprint(literal[0]))
		return false;

	if (std::isdigit(literal[0]))
		return false;

	return true;
}

bool ScalarConverter::isInt(std::string& literal)
{
	size_t i = 0;
	size_t len = literal.length();

	if (len == 0)
		return false;

	if (literal[i] == '+' || literal[i] == '-')
		i++;

	if (i == len)
		return false;

	while (i < len)
	{
		if (!std::isdigit(literal[i]))
			return false;
		i++;
	}

	return ScalarConverter::isInIntRange(literal);
}

bool ScalarConverter::isFloat(std::string& literal)
{
	// Handle special float literals
    // inff = infinity as a float literal
	if (literal == "-inff" || literal == "+inff" || literal == "nanf")
		return true;

	size_t i = 0;
	size_t len = literal.length();
	size_t pointCount = 0;
	size_t digitCount = 0;

	if (len == 0)
		return false;

	// Skip optional sign
	if (literal[i] == '+' || literal[i] == '-')
		i++;

	if (i == len)
		return false; // string was only a sign

	// Check all characters except the last 'f'
	while (i < len - 1)
	{
		if (std::isdigit(literal[i]))
			digitCount++;
		else if (literal[i] == '.')
			pointCount++;
		else
			return false; // invalid character

		i++;
	}

	// Last character must be 'f'
	if (literal[i] != 'f')
		return false;

	// Check range
	if (!ScalarConverter::isFloatInRange(literal))
		return false;

	// Valid float must have exactly one '.' and at least one digit
	return (pointCount == 1 && digitCount > 0);
}

bool ScalarConverter::isDouble(std::string& literal)
{
	if (literal.empty())
		return false;

	// Handle special double literals
	if (literal == "-inf" || literal == "+inf" || literal == "nan")
		return true;

	size_t pointCount = 0;
	size_t i = 0;
	size_t len = literal.length();

	// Skip optional sign
	if (literal[i] == '+' || literal[i] == '-')
		i++;

	if (i == len)
		return false; // string was only a sign

	// Check all characters
	while (i < len)
	{
		if (!std::isdigit(literal[i]) && literal[i] != '.')
			return false; // invalid character

		if (literal[i] == '.')
			pointCount++;

		i++;
	}

	// Valid double must have exactly one '.'
	return (pointCount == 1);
}


////////////////////// CONVERT HELPER FUNCTIONS ////////////


void ScalarConverter::fromChar(char c)
{
	// char conversion
	std::cout << "char: '" << c << "'" << std::endl;

	// int conversion
	std::cout << "int: " << static_cast<int>(c) << std::endl;

	// fixing
	std::cout << std::fixed << std::setprecision(1);

	// float conversion
	std::cout << "float: " << static_cast<float>(c)  << "f" << std::endl;

	// double conversion
	std::cout << "double: " << static_cast<double>(c) << std::endl;
}

void ScalarConverter::fromInt(int i)
{
	// char conversion
	if (i >= 0 && i <= 127) {
		if (std::isprint(i))
			std::cout << "char: '" << static_cast<char>(i) << "'" << std::endl;
		else
			std::cout << "char: Non displayable" << std::endl;
	}
	else
		std::cout << "char: impossible" << std::endl;

	// int conversion
	std::cout << "int: " << i << std::endl;

	// fixing
	std::cout << std::fixed << std::setprecision(1);

	// float conversion
	std::cout << "float: " << static_cast<float>(i) << "f" << std::endl;

	// double conversion
	std::cout << "double: " << static_cast<double>(i) << std::endl;
}

void ScalarConverter::fromFloat(float f)
{
    // Handle special float values
	/* 
        NaN is a special floating-point value that represents undefined or unrepresentable values.
		like : 0 devided by 0 
        It is not a digit, not a number
    */
    if (std::isnan(f)) {
        ScalarConverter::printNan();
        return;
    }

    if (std::isinf(f)) {
        if (f > 0)
            ScalarConverter::printInf();
        else
            ScalarConverter::printNegInf();
        return;
    }

    // Prepare integer conversion
    float wholePart;
	bool hasFractionalPart = (std::modf(f, &wholePart) != 0.0);

	// --- Char conversion ---
	if (!hasFractionalPart && wholePart >= 0 && wholePart <= 127) {
		char c = static_cast<char>(wholePart);
		if (std::isprint(c))
			std::cout << "char: '" << c << "'" << std::endl;
		else
			std::cout << "char: Non displayable" << std::endl;
	} else {
		std::cout << "char: impossible" << std::endl;
	}

    // --- Int conversion ---
	/* 
		This converts intmin and intmax to compare them against float f
		like before converting the float f into int we need to make sure that f is inside the 
		int range else we will endup with overflow 
	*/
    if (f > static_cast<float>(std::numeric_limits<int>::max()) ||
        f < static_cast<float>(std::numeric_limits<int>::min()))
    {
        std::cout << "int: impossible" << std::endl;
    } else {
        std::cout << "int: " << static_cast<int>(f) << std::endl;
    }

    // --- Set fixed precision for floating-point output ---
	/* 
		This is one of the stream manipulating techniques. They change how std::cout behaves
		 What does std::fixed do?
		 By default, C++ uses "Scientific Notation" or "Shortest Representation"
		  for large or small numbers (e.g., 1.234e+06).std::fixed tells the computer:
		   "Do not use scientific notation. Always show the number in a standard decimal format.
		   "Without fixed: $1000000.0$ might look like 1e+06.
		   With fixed: $1000000.0$ will look like 1000000.000000
	*/
    std::cout << std::fixed << std::setprecision(1);

    // --- Float conversion ---
    std::cout << "float: " << f << "f" << std::endl;

    // --- Double conversion ---
    std::cout << "double: " << static_cast<double>(f) << std::endl;
}

void ScalarConverter::fromDouble(double d)
{
    // 1. Handle special values (NaN and Inf)
    if (std::isnan(d)) {
        ScalarConverter::printNan();
        return;
    }

    if (std::isinf(d)) {
        if (d > 0)
            ScalarConverter::printInf();
        else
            ScalarConverter::printNegInf();
        return;
    }

    // 2. Fractional Part Check using modf
    double wholePart; 
    bool hasFractionalPart = (std::modf(d, &wholePart) != 0.0);

    // 3. Char conversion
    // We check if it's a whole number AND fits in the ASCII range
	if (!hasFractionalPart && wholePart >= 0 && wholePart <= 127) {
        char c = static_cast<char>(d);
        if (std::isprint(c))
            std::cout << "char: '" << c << "'" << std::endl;
        else
            std::cout << "char: Non displayable" << std::endl;
    } else {
        std::cout << "char: impossible" << std::endl;
    }

    // 4. Int conversion (with overflow protection)
    if (d > static_cast<double>(std::numeric_limits<int>::max()) || 
        d < static_cast<double>(std::numeric_limits<int>::min())) {
        std::cout << "int: impossible" << std::endl;
    } else {
        std::cout << "int: " << static_cast<int>(d) << std::endl;
    }

    // --- Format output for float and double ---
    std::cout << std::fixed << std::setprecision(1);

    // 5. Float conversion (using -max() for C++98 basement)
    if (d > static_cast<double>(std::numeric_limits<float>::max()) || 
        d < -static_cast<double>(std::numeric_limits<float>::max())) {
        std::cout << "float: impossible" << std::endl;
    } else {
        std::cout << "float: " << static_cast<float>(d) << "f" << std::endl;
    }

    // 6. Double conversion
    std::cout << "double: " << d << std::endl;
}


///////////////// PRINT FUNCTIONS ////////////////////


void ScalarConverter::printNan()
{
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	std::cout << "float: nanf" << std::endl;
	std::cout << "double: nan" << std::endl;
}

void ScalarConverter::printInf()
{
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	std::cout << "float: +inff" << std::endl;
	std::cout << "double: +inf" << std::endl;
}

void ScalarConverter::printNegInf()
{
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	std::cout << "float: -inff" << std::endl;
	std::cout << "double: -inf" << std::endl;
}
