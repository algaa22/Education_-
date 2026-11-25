/////////////////////////////////////////////////////

// chapter : Object-Oriented Programming

/////////////////////////////////////////////////////

// content : Class Relations
//
// content : Composition, Aggregation and Association
//
// content : Forward Declarations
//
// content : Dependency
//
// content : Stream std::cout
//
// content : Operator <<

/////////////////////////////////////////////////////

#include <cassert>
#include <iostream>

/////////////////////////////////////////////////////

class Entity
{
public :

	Entity(int x) : m_x(x) {}

//  ----------------------------------

	void test() const
	{
		std::cout << "Entity::test\n";
		// Entity зависит от существования std::cout

	}

//  ----------------------------------

	static inline auto s_x = 1; // агрегация - существует независимо и может пережить класс

private :

	int m_x = 0;
};

/////////////////////////////////////////////////////

struct Server; //объявление структуры

/////////////////////////////////////////////////////

struct Client { Server * server = nullptr; };
//без указателей им обом нужны указания друг на друга, а с ними достаточно знать сколько. он занимает
struct Server { Client * client = nullptr; };
//ассоциация - классы просто знают друг о друге

/////////////////////////////////////////////////////

int main()
{
	Entity entity_1(1);

	Entity entity_2(2);

//  -------------------------

	assert(Entity::s_x == 1);

//  -------------------------

	Client client;

	Server server;

//  -------------------------

	server.client = &client;

	client.server = &server;

//  -------------------------

	Entity(1).test();
}

/////////////////////////////////////////////////////