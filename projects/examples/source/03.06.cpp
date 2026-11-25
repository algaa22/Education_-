///////////////////////////////////////////

// chapter : Object-Oriented Programming

///////////////////////////////////////////

// content : Static Data Members
//
// content : Storage Class Specifier static
//
// content : Inline Variables
//
// content : Variable Specifier inline
//
// content : Static Member Functions
//
// content : Function Specifier static

///////////////////////////////////////////

#include <cassert>
#include <print>

///////////////////////////////////////////

class Entity
{
public :

    Entity(int x) : m_x(x) {}

//  ------------------------------------

    void test_v1() const
    {
        std::print("Entity::test_v1\n");

		++s_y; // к статик можно обращаться из обычных методов
	}

//  ------------------------------------

    static void test_v2()
    {
        std::print("Entity::test_v2\n");

	//	++m_x; // error - из статического метода в поле конкретного экземпляра нельзя
	}

//  ------------------------------------

//	static        auto s_x = 1; // error - без inline
//без inline не можем инициализировать внутри класса

	static inline auto s_y = 2; //статическая - относится ко всем экземлярам
	// живет от начала до конца программы - бессмертный объект

private :

    int m_x = 0;
};

///////////////////////////////////////////

int main()
{
    Entity entity(1);

//  -------------------------

    assert(Entity::s_y == 2);

//  -------------------------

    entity.test_v1();

//  -------------------------

    assert(Entity::s_y == 3);

//  -------------------------

    Entity::test_v2();
}

///////////////////////////////////////////