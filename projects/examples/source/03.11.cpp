/////////////////////////////////////////////////////////////

// chapter : Object-Oriented Programming

/////////////////////////////////////////////////////////////

// content : Class Hierarchies
//
// content : Base and Derived Classes
//
// content : Public Inheritance
//
// content : Base Class Specifier public
//
// content : Construction Order
//
// content : Shadowing Member Functions
//
// content : Protected Members
//
// content : Access Specifier protected
//
// content : Changing Member Access
//
// content : Declaration using

/////////////////////////////////////////////////////////////

#include <print>

/////////////////////////////////////////////////////////////

class Entity
{
public :

    Entity(int x) : m_x(x)
    {
        std::print("Entity::Entity\n");
    }

//  ---------------------------------------------------------

    void test_v1() const { std::print("Entity::test_v1\n"); }

    void test_v2() const { std::print("Entity::test_v2\n"); }

protected : // в наследниках да, снаружи класса нет

    void test_v3() const
    {
        std::print("Entity::test_v3\n");
    }

private :

    int m_x = 0;
};

/////////////////////////////////////////////////////////////

class Client : public Entity //entity - базовый класс, client - произодный - получает все что есть в entity
{//клиент наследуется от entity, является разновидностью
	//public наследование - все что было публичным и протектед в базовом, остается публичным и протектед соответственно
public :

	Client(int x, int y) : Entity(x), m_y(y)
	//конструктор entity -> инициализация -> конструктор client
	{
		std::print("Client::Client\n");
	}

//  ----------------------------------------

    void test_v2() const
    {
        std::print("Client::test_v2\n");

	//	test_v2(); // error - имя наследника находится первым
		// замещение, затемнение
		Entity::test_v2();
	}

//  ----------------------------------------

	using Entity::test_v3; // изменили спецификатор доступа на публичный

private :

    int m_y = 0;
};

/////////////////////////////////////////////////////////////

int main()
{
    Entity entity(1);

//  -------------------------------------------------

    static_assert(sizeof(Entity) == 1 * sizeof(int));

//  -------------------------------------------------

    entity.test_v1();

    entity.test_v2();

//  entity.test_v3(); // error

//  -------------------------------------------------

    Client client(1, 1);

//  -------------------------------------------------

    static_assert(sizeof(Client) == 2 * sizeof(int));

//  -------------------------------------------------

	client.test_v1(); // клиент унаследовал функцию (публично)

    client.test_v2();

    client.test_v3();
}

/////////////////////////////////////////////////////////////