/////////////////////////////////////////////////////////////

// chapter : Object-Oriented Programming

/////////////////////////////////////////////////////////////

// content : Upcasting Type Conversions
//
// content : Static and Dynamic Types
//
// content : Slicing Objects
//
// content : Liskov Substitution Principle
//
// content : Dynamic Polymorphism
//
// content : Virtual Functions
//
// content : Function Specifier virtual
//
// content : Overriding Functions
//
// content : Function Specifier override
//
// content : Function and Class Specifier final
//
// content : Range-Based Statement for
//
// content : Virtual Destructors

/////////////////////////////////////////////////////////////

#include <print>
#include <vector>

/////////////////////////////////////////////////////////////

class Entity
{
public :

// ~Entity() = default; // error - тк оболочка удалена не будет
// virtual ~Entity() = default;  - норм

//  ------------------------------------

    virtual ~Entity()
    {
        std::print("Entity::~Entity\n");
    }

//  ------------------------------------

	virtual void test() const //может быть переопределена в производных классах
	{
		std::print("Entity::test\n");
	}
};

/////////////////////////////////////////////////////////////

class Client : public Entity
{
public :

   ~Client() override
    {
        std::print("Client::~Client\n");
    }

//  ------------------------------------

	void test() const override final
	//переопределяем
	// нельзя будет переопределить
	{
		std::print("Client::test\n");
	}
};

/////////////////////////////////////////////////////////////
//final - нельзя наследоваться
class Server final : public Entity
{
public :

   ~Server() override //деструтор
	{
		std::print("Server::~Server\n");
	}
};

/////////////////////////////////////////////////////////////

class Router : private Entity {};

/////////////////////////////////////////////////////////////

int main()
{
//  std::vector < Client > clients; // bad

//  std::vector < Server > servers; // bad

//  std::vector < Router > routers; // bad

//  ---------------------------------------------------------

	[[maybe_unused]] Entity * entity_1 = new Client; //upcasting
	//указатель на наследника неявно превращается в указатель на базу
	// должна быть либо ссылка, либо указатель

    [[maybe_unused]] Entity * entity_2 = new Server;

//	[[maybe_unused]] Entity * entity_3 = new Router; // error - тк приватное наследование

//  ---------------------------------------------------------

	std::vector < Entity * > entities; //контейнер с указателями

//  ---------------------------------------------------------

    entities.push_back(entity_1);

    entities.push_back(entity_2);

//  ---------------------------------------------------------

    for (auto entity : entities) //entity - полиморфный объект, выглядят одинаково но ведут себя по разному
	// динамический полиморфизм
    {
        entity->test();
    }

//  ---------------------------------------------------------

    for (auto entity : entities)
    {
        delete entity;
    }
}

/////////////////////////////////////////////////////////////