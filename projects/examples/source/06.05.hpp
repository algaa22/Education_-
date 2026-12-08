///////////////////////////////////////////

// chapter : Projects and Libraries

///////////////////////////////////////////

// content : Header Files
//
// content : Declarations and Definitions
//
// content : One Definition Rule (ODR)
//
// content : Internal Linkage
//
// content : Storage Class Specifier static
//
// content : Inline Functions
//
// content : Templates
//
// content : Global Objects
//
// content : Variable Declarations
//
// content : Storage Class Specifier extern
//
// content : Inline Variables
//
// content : Variable Specifier inline
//
// content : Header Guards

///////////////////////////////////////////

#ifndef HEADER_06_05

#define HEADER_06_05

///////////////////////////////////////////

#pragma once

///////////////////////////////////////////

#include <print>

///////////////////////////////////////////
// объявления
void test_v1();

void test_v2();

///////////////////////////////////////////

// void test_v3() // error // нарушение ODR - может быть multiple definition of 'test_v3()'
// {
//     std::print("test_v3\n");
// }

///////////////////////////////////////////

[[maybe_unused]] static void test_v4() // линковщику не будет видно
{
    std::print("test_v4\n");
}

///////////////////////////////////////////

inline void test_v5() // может быть несколько определений, линковщик оставит 1 по итогу
{
    std::print("test_v5\n");
}

///////////////////////////////////////////

template < typename T > void test_v6() // шаблоны тоже можно определять в нескольких единицах трансляции
{
    std::print("test_v6\n");
}

///////////////////////////////////////////

[[maybe_unused]] extern int g_x1;

[[maybe_unused]] static int g_x2 = 2;

[[maybe_unused]] inline int g_x3 = 3;

///////////////////////////////////////////

#endif

///////////////////////////////////////////