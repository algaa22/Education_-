/////////////////////////////////////////////////////////////////

// chapter : Language Core Basics

/////////////////////////////////////////////////////////////////

// content : Dangling Pointers and References - висячие указатели и ссылки
//
// content : Data and Block Started by Symbol (BSS) Segments
// Data - инициализированные глобальные/static - полноценные и зашиваются, BSS - неинициализированные глобальные/static
//data and rodata - rodata (const, read only)
// content : Static Objects
//
// content : Storage Class Specifier static

/////////////////////////////////////////////////////////////////

#include <cassert>

/////////////////////////////////////////////////////////////////

// auto   make_integer_v1() { auto x = 1; return &x; } // error - х локакльный объект который умирает после функции

// auto & make_integer_v2() { auto x = 1; return  x; } // error

/////////////////////////////////////////////////////////////////

auto const & make_integer_v3()
{
	static auto x = 0; // support : https://compiler-explorer.com - при выходе из функции она не умрет

    return ++x;
}

/////////////////////////////////////////////////////////////////

int main()
{
//  assert(*make_integer_v1() == 1); // error

//  assert( make_integer_v2() == 1); // error

    assert( make_integer_v3() == 1);

    assert( make_integer_v3() == 2);

    assert( make_integer_v3() == 3);
}

/////////////////////////////////////////////////////////////////