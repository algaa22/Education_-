////////////////////////////////////////////////////////

// chapter : Language Core Basics

////////////////////////////////////////////////////////

// content : Constant Pointers
//
// content : Pointers to Constant Objects

////////////////////////////////////////////////////////

int main()
{
    auto       x = 1;

    auto const y = 2;

//  ----------------------------------------------------

	[[maybe_unused]] int       * const z1 = &x; //z1 строго на x указывает

//	[[maybe_unused]] int       * const z2 = &y; // error - y const,

//	[[maybe_unused]] int       * const z3 = &3; // error - не можем взять адрес литерала, нельзя идентифицировать память

//  ----------------------------------------------------

    [[maybe_unused]] int const *       z4 = &x;

    [[maybe_unused]] int const *       z5 = &y;

//  [[maybe_unused]] int const *       z6 = &3; // error

//  ----------------------------------------------------

	[[maybe_unused]] int const * const z7 = &x;
// константный указатель на константные данные
// есть возможность указателя на указателя
	[[maybe_unused]] int const * const z8 = &y;

//  [[maybe_unused]] int const * const z9 = &3; // error
}

////////////////////////////////////////////////////////