/////////////////////////////////////////////////

// chapter : Object-Oriented Programming

/////////////////////////////////////////////////

// content : Pure Virtual Functions
//
// content : External Member Function Definitions
//
// content : Abstraction
//
// content : Abstract Base Classes

/////////////////////////////////////////////////

#include <print>
#include <vector>

/////////////////////////////////////////////////

class Entity // интерфейс (абстракция)
{
public :

    virtual ~Entity() = default;

//  -----------------------------------------

    virtual void test_v1() const = 0; // 0 - не присваивание, а чистая виртуальная функция
    // чистая виртуальная функция обязана!! быть переопределена в наследниках
    // чистой виртульной функции нельзя давать определение тут
//  -----------------------------------------

//  virtual void test_v2() const = 0 // error
//  {
//      std::print("Entity::test_v2\n");
//  }
};

/////////////////////////////////////////////////

void Entity::test_v1() const // определили - например чтобы не дублировать кучу раз код
{
    std::print("Entity::test_v1\n");
}

/////////////////////////////////////////////////

class Client : public Entity
{
public :

    void test_v1() const override
    {
        std::print("Client::test_v1\n");

        Entity::test_v1();
    }
};

/////////////////////////////////////////////////

class Server : public Entity
{
public :

    void test_v1() const override
    {
        std::print("Server::test_v1\n");

        Entity::test_v1();
    }
};

/////////////////////////////////////////////////

int main()
{
    std::vector < Entity * > entities;

//  ----------------------------------

    entities.push_back(new Client);

    entities.push_back(new Server);

//  ----------------------------------

    for (auto entity : entities)
    {
        entity->test_v1();
    }

//  ----------------------------------

    for (auto entity : entities)
    {
        delete entity;
    }

//  ----------------------------------

//	Entity entity; // error - тк entity абстрактный
}

/////////////////////////////////////////////////