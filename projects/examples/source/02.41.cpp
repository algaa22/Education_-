//////////////////////////////////////////////////////////////////////////

// chapter : Language Core Basics

//////////////////////////////////////////////////////////////////////////

// content : Calling Conventions - соглашение о вызове функций
//
// content : Attributes [[cdecl]], [[stdcall]] and [[fastcall]]
//
// content : 32-bit and 64-bit Environments
//
// content : Application Binary Interface (ABI)
//
// content : Option -m32

//////////////////////////////////////////////////////////////////////////

// support : https://refspecs.linuxfoundation.org/elf/x86_64-abi-0.99.pdf

//////////////////////////////////////////////////////////////////////////

#include <cassert>

//////////////////////////////////////////////////////////////////////////

__attribute__((cdecl   )) auto test_v1(int x, int y) { return x + y; } // характерно для компиляторов c, аргументы передаются через стек, вызывающий отвечает за очистку

__attribute__((stdcall )) auto test_v2(int x, int y) { return x + y; } // стандарт винды, аргументы через стек, стек чистит вызываемая

__attribute__((fastcall)) auto test_v3(int x, int y) { return x + y; } //первые неск аргументов через регистры, чистит вызываемая

//////////////////////////////////////////////////////////////////////////

int main()
{
    assert(test_v1(1, 2) == 3); // support : https://compiler-explorer.com

    assert(test_v2(1, 2) == 3); // support : https://compiler-explorer.com

    assert(test_v3(1, 2) == 3); // support : https://compiler-explorer.com
    //при добавлении 3 аргумента - он пойдет в стек
}

//////////////////////////////////////////////////////////////////////////