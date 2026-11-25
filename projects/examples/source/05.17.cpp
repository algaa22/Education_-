////////////////////////////////////////////////////////////////////

// chapter : Software Engineering Patterns

////////////////////////////////////////////////////////////////////

// content : Pattern Singleton

////////////////////////////////////////////////////////////////////

#include <print>

////////////////////////////////////////////////////////////////////

#include <boost/noncopyable.hpp>

////////////////////////////////////////////////////////////////////
// паттерн одиночка
template < typename D > class Singleton : private boost::noncopyable // шаблон
{
public :

    static auto & get() // точка доступа
    {
        static D d; // живет до конца программы

        return d;
    }

protected :

    Singleton() = default;
};

////////////////////////////////////////////////////////////////////

class Entity_v1 : public Singleton < Entity_v1 >
{
public :

    void test() const
    {
        std::print("Entity_v1::test\n");
    }

private :

    friend Singleton < Entity_v1 > ;

//  ------------------------------------

    Entity_v1() = default;
};

////////////////////////////////////////////////////////////////////

class Entity_v2 // внешняя обертка
{
public :

    void test() const
    {
        std::print("Entity_v2::test\n");
    }

private :

    friend Singleton < Entity_v2 > ;

//  ------------------------------------

    Entity_v2() = default;
};

////////////////////////////////////////////////////////////////////

int main()
{
    Entity_v1::get().test();

//  ---------------------------------------

    Singleton < Entity_v2 > ::get().test();
}

////////////////////////////////////////////////////////////////////