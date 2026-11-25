//////////////////////////////////////////////////////////////////////

// chapter : Software Engineering Patterns

//////////////////////////////////////////////////////////////////////

// content : Pattern Template Method
//
// content : Non-Virtual Interface (NVI)

//////////////////////////////////////////////////////////////////////

#include <print>

//////////////////////////////////////////////////////////////////////
// паттерн шаблонный метод
// базовый класс задаёт скелет алгоритма, то есть порядок шагов, а наследники переопределяют отдельные шаги, не трогая порядок.
class Entity // скелет алгоритма
{
public :

    virtual ~Entity() = default;

//  ---------------------------------------------------------

	void test() const
	{
		test_v1(); // общий шаг

		test_v2(); // наследника

		test_v3(); // общий

		test_v4(); // наследника
	}

private :

    void test_v1() const { std::print("Entity::test_v1\n"); }

    void test_v3() const { std::print("Entity::test_v3\n"); }

//  ---------------------------------------------------------

    virtual void test_v2() const = 0;

    virtual void test_v4() const = 0;
};

//////////////////////////////////////////////////////////////////////

class Client : public Entity
{
private :

    void test_v2() const override { std::print("Client::test_v2\n"); }

    void test_v4() const override { std::print("Client::test_v4\n"); }
};

//////////////////////////////////////////////////////////////////////

class Server : public Entity
{
private :

    void test_v2() const override { std::print("Server::test_v2\n"); }

    void test_v4() const override { std::print("Server::test_v4\n"); }
};

//////////////////////////////////////////////////////////////////////

int main()
{
    Entity * entity = new Client;

//  -----------------------------

    entity->test();

//  -----------------------------

    delete entity;
}

//////////////////////////////////////////////////////////////////////