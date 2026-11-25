////////////////////////////////////////////////////////////////

// chapter : Software Engineering Patterns

////////////////////////////////////////////////////////////////

// content : Curiously Recurring Template Pattern (CRTP)

////////////////////////////////////////////////////////////////

#include <print>
#include <vector>

////////////////////////////////////////////////////////////////
// CRTP - странно повторяющийся шаблон - прием статического полиморфизма
template < typename D > class Entity // базовый класс шаблон
{
public :

    void test() const
    {
        static_cast < D const * > (this)->test_implementation();
    }

protected :

    void test_implementation() const
    {
        std::print("Entity::test_implementation\n");
    }
};

////////////////////////////////////////////////////////////////
// наследники
class Client : public Entity < Client > // базовый класс знает точный тип наследника
{
public :

    void test_implementation() const
    {
        std::print("Client::test_implementation\n");
    }
};

////////////////////////////////////////////////////////////////

class Server : public Entity < Server > {};

////////////////////////////////////////////////////////////////
// для любого наследника
template < typename D > void test(Entity < D > const & entity)
{
    entity.test();
}

////////////////////////////////////////////////////////////////

int main()
{
    test(Client());

    test(Server());

//  -------------------------------------------

//  std::vector < Entity * > entities; // error
}

////////////////////////////////////////////////////////////////