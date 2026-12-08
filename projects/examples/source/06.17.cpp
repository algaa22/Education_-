////////////////////////////////////////////////////////////////////////////////

// chapter : Projects and Libraries

////////////////////////////////////////////////////////////////////////////////

// content : Libraries
//
// content : Static and Dynamic Libraries
//
// content : Library Boost.Dll
//
// content : Wrapper std::function
//
// content : Implicit and Explicit Dynamic Linking
//
// content : Tools ldd, readelf, grep, ltrace and strace
//
// content : Executable and Linkable Format (ELF)
//
// content : Relocatable, Executable and Shared Object Files
//
// content : The Boost C++ Library Collection
//
// content : System CMake

////////////////////////////////////////////////////////////////////////////////

// support : ldd ./06.17
//
// support : readelf --dynamic ./06.17 | grep NEEDED
//
// support : ltrace ./06.17 - сисколлы
//
// support : strace ./06.17 - библиотечные вызовы

////////////////////////////////////////////////////////////////////////////////

#include <functional>
#include <vector>

////////////////////////////////////////////////////////////////////////////////

#include <boost/dll.hpp>

////////////////////////////////////////////////////////////////////////////////

#include "06.18.hpp" //статическая библиотека - тут лежит только объявление функции

////////////////////////////////////////////////////////////////////////////////

int main()
{
    library::test(); // при сборки копируем

//  ----------------------------------------------------------------------------

    std::vector < std::function < void() > > functions;

//  ----------------------------------------------------------------------------

    auto path = "libshared.so";
	// Boost.DLL открывает libshared.so. Внутри это системный вызов dlopen

//  ----------------------------------------------------------------------------

    functions.push_back(boost::dll::import_symbol < void() > (path, "test_v1"));
	//В библиотеке ищется символ с именем "test_v1" (через dlsym)

    functions.push_back(boost::dll::import_symbol < void() > (path, "test_v2"));

//  ----------------------------------------------------------------------------

    for (auto const & function : functions)
    {
        function();
    }

//  ----------------------------------------------------------------------------

    boost::dll::import_alias < void() > (path, "test_v3")();
	// благодаря этому можно без extern C (он скрывается унтри import_alias)
}

////////////////////////////////////////////////////////////////////////////////
// mmap — системный вызов, который отображает файл (или просто кусок памяти)
// в адресное пространство процесса. После этого с файлом можно работать как с обычным массивом в памяти,
// через указатель, без read/write

//extern 'C' - линковка по правилам языка C
// 