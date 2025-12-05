#include <iostream>
#include <cstdlib>
#include "Fixed.hpp"

int main(int ac, char **av)
{
    if (ac == 1)
    {
        Fixed a;
        Fixed const b(10);
        Fixed const c(42.42f);
        Fixed const d(b);

        a = Fixed(1234.4321f);

        std::cout << "a is " << a << std::endl;
        std::cout << "b is " << b << std::endl;
        std::cout << "c is " << c << std::endl;
        std::cout << "d is " << d << std::endl;

        std::cout << "a is " << a.toInt() << " as integer" << std::endl;
        std::cout << "b is " << b.toInt() << " as integer" << std::endl;
        std::cout << "c is " << c.toInt() << " as integer" << std::endl;
        std::cout << "d is " << d.toInt() << " as integer" << std::endl;
    }
    else if (ac == 2)
    {
		/* C++ has 4 main cast operators (plus C-style cast)
			static_cast<T> (compile time for int, double ..etc),
			 dynamic_cast<T> (runtime for int doubdle),
			  const_cast<T> (for const and qualifiers),
			   reinterpret_cast<T> (raw memory and pointers )
		 */
        float input = static_cast<float>(atof(av[1]));
        Fixed fx(input);

        std::cout << "==============================" << std::endl;
        std::cout << "        Fixed Converter       " << std::endl;
        std::cout << "==============================" << std::endl;

        std::cout << "\n[ Input ]" << std::endl;
        std::cout << "Float value         : " << input << std::endl;

        std::cout << "\n[ Stored as Fixed-Point ]" << std::endl;
        std::cout << "Fixed internal value: " << fx.getRawBits() << std::endl;

        std::cout << "\n[ Conversions Back ]" << std::endl;
        std::cout << "Fixed -> float      : " << fx.toFloat() << std::endl;
        std::cout << "Fixed -> int        : " << fx.toInt() << std::endl;

        std::cout << "==============================" << std::endl;
    }
    else
    {
        std::cout << "Usage: ./a.out [optional_float_number]" << std::endl;
        return 1;
    }

    return 0;
}

