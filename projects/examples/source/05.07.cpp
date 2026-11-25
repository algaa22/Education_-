////////////////////////////////////////////////////

// chapter : Software Engineering Patterns

////////////////////////////////////////////////////

// content : Pattern Decorator

////////////////////////////////////////////////////

#include <print>

////////////////////////////////////////////////////
// паттерн декоратор - добавить новое поведение не меняя класс
class Entity // общий интерфейс
{
public :

    virtual ~Entity() = default;

//  ------------------------------

    virtual void test() const = 0;
};

////////////////////////////////////////////////////

class Client : public Entity
{
public :

    void test() const override
    {
        std::print("Client::test\n");
    }
};

////////////////////////////////////////////////////

class Server : public Entity
{
public :

    void test() const override
    {
        std::print("Server::test\n");
    }
};

////////////////////////////////////////////////////

class Decorator : public Entity
{
public :

    Decorator(Entity & entity) : m_entity(entity) {}

//  ------------------------------------------------

    void test() const override
    {
        std::print("Decorator::test : "); // нвоое поведение

        m_entity.test(); // исходное поведение
    }

private :

    Entity & m_entity;
};

////////////////////////////////////////////////////

int main()
{
    Entity * entity_1 = new Client;

    Entity * entity_2 = new Decorator(*entity_1);

//  ---------------------------------------------

    entity_2->test();

//  ---------------------------------------------

    delete entity_2;

    delete entity_1;
}

////////////////////////////////////////////////////