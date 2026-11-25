///////////////////////////////////////////////////////////////////////////

// chapter : Language Core Basics

///////////////////////////////////////////////////////////////////////////

// content : Integral Types
//
// content : Integer Types and Literals
//
// content : Type int
//
// content : Type Modifiers short and long
//
// content : Literal Suffixes l and ll
//
// content : Hungarian Naming Convention
//
// content : Overflow Problem

///////////////////////////////////////////////////////////////////////////

#include <cassert>
#include <limits>

///////////////////////////////////////////////////////////////////////////

int main()
{
	short int x1 = 1; int x2 = 2; long int x3 = 3l; long long int x4 = 4ll; //int можно опустить (просто long)

//  -----------------------------------------------------------------------

	static_assert(sizeof(x1) == 2); //short int

	static_assert(sizeof(x2) == 4); //int

	static_assert(sizeof(x3) == 8); //long int - непостоянный размер в зависимости от железа

	static_assert(sizeof(x4) == 8); //long long int

//  -----------------------------------------------------------------------

    assert(std::numeric_limits < int > ::max() == +2'147'483'647);

    assert(std::numeric_limits < int > ::min() == -2'147'483'648);
}

///////////////////////////////////////////////////////////////////////////