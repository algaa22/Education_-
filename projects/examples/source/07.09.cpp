///////////////////////////////////////////////////////////////////////////////

// chapter : Debugging and Profiling Tools

///////////////////////////////////////////////////////////////////////////////

// content : Scoped Enumerations
//
// content : Declaration enum class
//
// content : Unreachable Code
//
// content : Function std::unreachable
//
// content : Underlying Types
//
// content : Type Alias std::uint8_t
//
// content : Function std::to_underlying
//
// content : Unscoped Enumerations
//
// content : Declaration enum

///////////////////////////////////////////////////////////////////////////////

#include <cassert>
#include <cstdint>
#include <iostream>
#include <print>
#include <utility>

///////////////////////////////////////////////////////////////////////////////

enum class State_v1 : std::uint8_t // перечисление c областью видимости
// тип с набором именованных констант
{
    trace = 0, debug, error, fatal, size // size на 1 больше предыдущей
}; // благодаря ему глобальное пространство имен не засоряется

///////////////////////////////////////////////////////////////////////////////

// enum State_v2 : std::uint8_t // bad - перечисления без области видимости
// {
//     trace = 0, debug, error, fatal, size
// };

///////////////////////////////////////////////////////////////////////////////

int main()
{
    auto x = 0;

//  ---------------------------------------------------------------------------

    std::print("main : enter int x : "); std::cin >> x;

//  ---------------------------------------------------------------------------

//  State_v1 state_v1_1 = x; // error - неявное преобразование не сработает

//  ---------------------------------------------------------------------------

    auto state_v1_2 = static_cast < State_v1 > (x); // явное преобразование

//  ---------------------------------------------------------------------------

    switch (state_v1_2)
    {
        case State_v1::trace : { std::print("main : selection (1)\n"); break; }

        case State_v1::debug : { std::print("main : selection (2)\n"); break; }

        case State_v1::error : { std::print("main : selection (3)\n"); break; }

        case State_v1::fatal : { std::print("main : selection (4)\n"); break; }

    //  -----------------------------------------------------------------------

        default :
        {
            std::unreachable();
            // превращает enum обратно в его базовый тип, здесь в std::uint8_
        }
    }

//  ---------------------------------------------------------------------------

//  assert(state_v1_2 == x); // error

//  ---------------------------------------------------------------------------

    assert(std::to_underlying(state_v1_2) == x);
}

///////////////////////////////////////////////////////////////////////////////