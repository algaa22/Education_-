//////////////////////////////////////////////////////////////

// chapter : Object-Oriented Programming

//////////////////////////////////////////////////////////////

// content : Classes
//
// content : Declaration class
//
// content : Encapsulation
//
// content : Public and Private Members
//
// content : Access Specifiers public and private
//
// content : Default, User-Defined and Delegating Constructors
//
// content : Initialization Lists
//
// content : Data Members Initialization Order
//
// content : The Most Vexing Parse
//
// content : Destructors

//////////////////////////////////////////////////////////////

#include <cassert>
#include <print>

//////////////////////////////////////////////////////////////

class Entity //по умолчанию все приватное
// в структуре по умолчанию публичное
{
public :

	Entity() //конструктор по умолчанию
    //компилятор сгенерирует его только если нет пользовательских конструкторов
    {
        std::print("Entity:: Entity (1)\n");
    }

//  ----------------------------------------------

    Entity(int x, int y) : m_x(x), m_y(y) //если реализованы пользовательские конструкторы, то конструктор по умолчанию не сработает
    {
        std::print("Entity:: Entity (2)\n");

    //	m_y = y; // error - не инициализация а присваивание, для константы недоступно, для ссылки аналогично
    // m_x = x - плохо, тк изначально выполнится инициализация 0, а потом переприсванивание - мусор
    }

//  ----------------------------------------------

//	Entity(int x, int y) : m_y(y), m_x(x) // error - будет warning, зависит в основном от того в каком порядке инициализируется в private
//  {
//      std::print("Entity:: Entity (3)\n");
//  }

//  ----------------------------------------------

	Entity(int x) : Entity(x, 0) // делегирующий конструктор
	{
        std::print("Entity:: Entity (4)\n");
    }

//  ----------------------------------------------

   ~Entity() //деструктор
   // если его удалить, компилятор сам его сгенерирует
    {
        std::print("Entity::~Entity\n");
    }

private :

    int       m_x = 0;

    int const m_y = 0;
};

//////////////////////////////////////////////////////////////

int main()
{
    Entity entity_1;

//	Entity entity_2(); // error - объявление функции которая возвращает Entity
// с фигурными скобками будет конструктор по умолчанию

    Entity entity_3(3, 3);

    Entity entity_4(4);

//  -----------------------------------

//  assert(entity_1.m_x == 0); // error
}

//////////////////////////////////////////////////////////////