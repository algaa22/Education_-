//////////////////////////////////////////////////////////////////////

// chapter : Language Core Basics

//////////////////////////////////////////////////////////////////////

// content : Arithmetic Operators
//
// content : Arithmetic Operators with Assignment
//
// content : Postfix and Prefix Operators
//
// content : Comparison Operators
//
// content : Assembly Language Representations
//
// content : Flag -S and -masm
//
// content : Service Compiler Explorer

//////////////////////////////////////////////////////////////////////

#include <cassert>

//////////////////////////////////////////////////////////////////////

int main()
{
    auto x = 1, y = 2;

//  ------------------------------------------------------------------

	assert((x +  y) == +3); // support : https://compiler-explorer.com //переводит код по блокам в ассемблерный наглядно

    assert((x -  y) == -1); // support : https://compiler-explorer.com

    assert((x *  y) == +2); // support : https://compiler-explorer.com

    assert((x /  y) == +0); // support : https://compiler-explorer.com

    assert((x %  y) == +1); // support : https://compiler-explorer.com

//  ------------------------------------------------------------------

    assert((x += y) == +3);

    assert((x -= y) == +1);

    assert((x *= y) == +2);

    assert((x /= y) == +1);

    assert((x %= y) == +1);

//  ------------------------------------------------------------------

    assert((x ++  ) == +1);

    assert((x --  ) == +2);

    assert((  ++ y) == +3);

    assert((  -- y) == +2);

//  ------------------------------------------------------------------

    assert((x <  y) ==  1);

    assert((x >  y) ==  0);

    assert((x <= y) ==  1);

    assert((x >= y) ==  0);

    assert((x == y) ==  0);

	assert((x != y) ==  1);

	//g++ -S -std=c++23 -Wall -Wextra -Wpedantic -O0 -masm=intel ../source/02.12.cpp -o 02.12.asm

}

//////////////////////////////////////////////////////////////////////