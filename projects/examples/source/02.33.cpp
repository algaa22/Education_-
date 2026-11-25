/////////////////////////////////////////////////

// chapter : Language Core Basics

/////////////////////////////////////////////////

// content : Constant References
//
// content : Extending Temporary Objects Lifetime

/////////////////////////////////////////////////

int main()
{
    auto       x = 1;

    auto const y = 2;

//  ---------------------------------------------

    [[maybe_unused]] int       & z1 = x;

//	[[maybe_unused]] int       & z2 = y; // error тк ссылка тоже должна быть константой

//  [[maybe_unused]] int       & z3 = 3; // error

//  ---------------------------------------------

	[[maybe_unused]] int const & z4 = x; //второй const как в указателе по умолчанию идет из определения ссылки

	[[maybe_unused]] int const & z5 = y; // константная ссылка - ссылка на константу

    [[maybe_unused]] int const & z6 = 3; //создан временный объект int, продлевает время жизни
	// как в f("hello") вместо f(s)
}

/////////////////////////////////////////////////