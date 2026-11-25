/////////////////////////////////////////////////

// chapter : Object-Oriented Programming

/////////////////////////////////////////////////

// content : Member Functions
//
// content : Inline Member Functions
//
// content : Invariants
//
// content : External Member Function Definitions
//
// content : Constant Member Functions
//
// content : Function Qualifier const
//
// content : Bitwise Constancy

/////////////////////////////////////////////////

#include <cassert>
#include <print>

/////////////////////////////////////////////////

class Entity
{
public :

    Entity(int x) : m_x(x) {}

//  -------------------------

    auto get() const //метод определен внутри тела класса -> inline
    {
    //	++m_x; // error - нельзя изменять объект класса
    // если метод константный - то ни одно поле внутри него меняться не может

        return m_x;
    }

//  -------------------------

//  void set_v1(int x) // bad
//  {
//      m_x = x;
//  }

//  -------------------------

    void set_v2(int x)
    {
        if (x > 0)
        {
            m_x = x;
        }
    }

//  -------------------------

    void test() const; //внутри объявление

private :

    int m_x = 0;
};

/////////////////////////////////////////////////

void Entity::test() const //снаружи определение
{
    std::print("Entity::test\n");
}

/////////////////////////////////////////////////

int main()
{
    Entity       entity_1(1);

    Entity const entity_2(2);

//  ----------------------------

    assert(entity_1.get() == 1);

    assert(entity_2.get() == 2);

//  ----------------------------

    entity_1.set_v2(2);

//  entity_2.set_v2(3); // error - у константного объекта вызвать не конст нельзя

//  ----------------------------

    assert(entity_1.get() == 2);

    assert(entity_2.get() == 2);

//  ----------------------------

    entity_1.test();
}

/////////////////////////////////////////////////