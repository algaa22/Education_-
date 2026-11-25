/////////////////////////////////////////////////////

// chapter : Software Engineering Patterns

/////////////////////////////////////////////////////

// content : Pattern Adapter

/////////////////////////////////////////////////////
// паттерн адаптер - прослойка которая приведет к нужному интерфейсу
#include <print>

/////////////////////////////////////////////////////

class Client // чужой класс который нужно будет подключить
{
public :

    void test() const
    {
        std::print("Client::test\n");
    }
};

/////////////////////////////////////////////////////

class Entity // интерфейс
{
public :

    virtual ~Entity() = default;

//  ------------------------------

    virtual void test() const = 0;
};

/////////////////////////////////////////////////////

class Server : public Entity // реализация интерфейса
{
public :

    void test() const override
    {
        std::print("Server::test\n");
    }
};

/////////////////////////////////////////////////////

class Adapter_v1 : public Entity
{
public :

    Adapter_v1(Client & client) : m_client(client) {}

//  -------------------------------------------------

    void test() const override
    {
        m_client.test();
    }

private :

    Client & m_client;
};

/////////////////////////////////////////////////////

class Adapter_v2 : public Entity, private Client // адаптер для композиции
{
public :

    void test() const override
    {
        Client::test();
    }
};

/////////////////////////////////////////////////////

int main()
{
    Client client;

//  -------------------------------------------

    Entity * entity_1 = new Adapter_v1(client);

    Entity * entity_2 = new Adapter_v2;

//  -------------------------------------------

    entity_1->test();

    entity_2->test();

//  -------------------------------------------

    delete entity_1;

    delete entity_2;
}

/////////////////////////////////////////////////////