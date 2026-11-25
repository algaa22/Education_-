//////////////////////////////////////////////////////////////////////////

// chapter : Language Core Basics

//////////////////////////////////////////////////////////////////////////

// content : Signed and Unsigned Types and Literals
//
// content : Type Modifiers signed and unsigned
//
// content : Literal Suffix u
//
// content : Type Trait std::is_same
//
// content : Comparing Signed and Unsigned Numbers
//
// content : Two's Complement
//
// content : Functions std::cmp_less and std::cmp_equal
//
// content : Suppressing Compiler Warnings
//
// content : Directive #pragma

//////////////////////////////////////////////////////////////////////////

#include <cassert>
#include <limits>
#include <type_traits>
#include <utility>

//////////////////////////////////////////////////////////////////////////

int main()
{
    int x = 1; signed int y = 2; unsigned int z = 3u; //signed int - не имеет смысла int всегда знаковый

//  ----------------------------------------------------------------------

    static_assert(sizeof(x) == sizeof(y));

    static_assert(sizeof(x) == sizeof(z));

//  ----------------------------------------------------------------------

    static_assert(std::is_same_v < signed int, int > );

//  ----------------------------------------------------------------------

    assert(std::numeric_limits < unsigned int > ::max() == 4'294'967'295);

    assert(std::numeric_limits < unsigned int > ::min() == 0);

//  ----------------------------------------------------------------------

#pragma GCC diagnostic ignored "-Wsign-compare" //в данной области gcc просим игнорировать варнинг на 1u<-1

//  ----------------------------------------------------------------------

    assert(1u < -1 && std::cmp_less(-1, 1u) && std::cmp_equal(1, 1u)); // привело бы знаковое к беззнаковому

//  ----------------------------------------------------------------------

#pragma GCC diagnostic pop
}

//////////////////////////////////////////////////////////////////////////