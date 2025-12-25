
#include <cstdlib>
#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"

static Base* create_A()
{
	return (new A());
}

static Base* create_B()
{
	return (new B());
}

static Base* create_C()
{
	return (new C());
}

Base* generate(void)
{
	typedef Base* (*create)();
	create tab[3] = {create_A, create_B, create_C};
	int i = rand() % 3;
	return (tab[i]());
}
