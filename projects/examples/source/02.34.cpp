/////////////////////////////////////////////////////////////

// chapter : Language Core Basics

/////////////////////////////////////////////////////////////

// content : Reference Type Inference
//
// content : Type Placeholder decltype(auto)

/////////////////////////////////////////////////////////////

#include <type_traits>

/////////////////////////////////////////////////////////////

int main()
{
    auto x1 = 1, & x2 = x1, x3 = x2;
    // если бы x2 const, то x3 нет - отброс константности

//  ---------------------------------------------------------

    decltype(auto) x4 = x2; //чтобы не было type decay
    // особо актулаьно для ссылок
//  ---------------------------------------------------------

    static_assert(std::is_same_v < decltype( x1 ), int   > );

    static_assert(std::is_same_v < decltype( x2 ), int & > );

    static_assert(std::is_same_v < decltype( x3 ), int   > ); //распад типа

    static_assert(std::is_same_v < decltype( x4 ), int & > );

//  ---------------------------------------------------------

    static_assert(std::is_same_v < decltype((x1)), int & > );
}

/////////////////////////////////////////////////////////////