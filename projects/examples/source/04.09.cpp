//////////////////////////////////////////////////////////////////////////

// chapter : Generic Programming

//////////////////////////////////////////////////////////////////////////

// content : Variadic Templates
//
// content : Parameter Packs
//
// content : Ellipsis
//
// content : Operator sizeof...
//
// content : Parameter Packs Expansion
//
// content : Variadic Expressions

//////////////////////////////////////////////////////////////////////////

#include <print>

//////////////////////////////////////////////////////////////////////////

void show_v1() // support : https://cppinsights.io
{
    std::print("show_v1\n");
}

//////////////////////////////////////////////////////////////////////////

template
<
	typename T, typename ... Ts //- пакет типов
>
void show_v1(T x, Ts ... xs // пакет параметров функции) // support : https://cppinsights.io
{
    std::print("show_v1 : x = {} sizeof...(xs) = {}\n", x, sizeof...(xs));

	show_v1(xs...); //рекурсивынй вызов до остатка - все пройдет через T
}

//////////////////////////////////////////////////////////////////////////

void show_v2(auto x) // support : https://cppinsights.io
{
    std::print("show_v2 : x = {} ", x);
}

//////////////////////////////////////////////////////////////////////////

void show_v2(auto x, auto ... xs) // support : https://cppinsights.io
{
    show_v2(x);

	std::print("sizeof...(xs) = {}\n", sizeof...(xs)); //sizeof - текущий размер пакета

    show_v2(xs...);

    if (sizeof...(xs) == 1)
    {
        std::print("sizeof...(xs) = 0\n");
    }
}

//////////////////////////////////////////////////////////////////////////

void transform(auto ... xs) // support : https://cppinsights.io // аналогичная запись что и до этого
{
	show_v1(xs * xs...); // через запятую квадраты элементов xs
	// многоточие важно тк это раскрытие пакета
}

//////////////////////////////////////////////////////////////////////////

struct Entity
{
    int x = 0, y = 0;
};

//////////////////////////////////////////////////////////////////////////

auto make_entity(auto ... xs) // support : https://cppinsights.io
//фабрика
{
    return new Entity(xs...);
}

//////////////////////////////////////////////////////////////////////////

int main()
{
    show_v1(1, 2.0, "aaaaa");

    show_v2(1, 2.0, "aaaaa");

//  -------------------------

    transform(1, 2, 3);

//  -------------------------

    delete make_entity(1, 1);
}

//////////////////////////////////////////////////////////////////////////