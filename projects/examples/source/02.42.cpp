//////////////////////////////////////////////////////////////////////////

// chapter : Language Core Basics

//////////////////////////////////////////////////////////////////////////

// content : Inline  - встраивание функций
//
// content : Function Specifier inline
//
// content : Attributes [[always_inline]] and [[noinline]]
//
// content : Attributes [[hot]] and [[cold]]
//
// content : As-If Rule
//
// content : Special Memory
//
// content : Type Qualifier volatile

//////////////////////////////////////////////////////////////////////////

#include <cassert>

//////////////////////////////////////////////////////////////////////////

inline auto test_v1(int x, int y) //подсказка компилятору, что это кандидат на встраивание
{
    return x + y;
}

//////////////////////////////////////////////////////////////////////////

__attribute__((always_inline)) inline auto test_v2(int x, int y) //жесткий приказ для встраивания
{
    return x + y;
}

//////////////////////////////////////////////////////////////////////////

__attribute__((noinline)) auto test_v3(int x, int y) //без встраивания
{
    return x + y;
}

//////////////////////////////////////////////////////////////////////////

int main()
{
	auto volatile x = 1, y = 2; // чтобы компилятор не оптимизировал ничего связанное с чтением

//  ----------------------------------------------------------------------

    assert(test_v1(x, y) == 3); // support : https://compiler-explorer.com

    assert(test_v2(x, y) == 3); // support : https://compiler-explorer.com

    assert(test_v3(x, y) == 3); // support : https://compiler-explorer.com

    assert(test_v1(1, 2) == 3); // support : https://compiler-explorer.com

    assert(test_v2(1, 2) == 3); // support : https://compiler-explorer.com

    assert(test_v3(1, 2) == 3); // support : https://compiler-explorer.com
}

//////////////////////////////////////////////////////////////////////////