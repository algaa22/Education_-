/////////////////////////////////////////////////

// chapter : Software Engineering Patterns

/////////////////////////////////////////////////

// content : Pattern Inverted Mixin

/////////////////////////////////////////////////

#include <cassert>

/////////////////////////////////////////////////
// паттерн обращенная примесь
class Entity // исходный класс
{
public :

    auto get() const
    {
        return m_x;
    }

//  ----------------

    void set(int x)
    {
        m_x = x;
    }

private :

    int m_x = 0;
};

/////////////////////////////////////////////////

template < typename B > class Undoable : public B // слой отмена
{
public :

    void set(int x)
    {
        m_x = B::get(); // запомнить старое значение

        B::set(x); // передать изменение вниз
    }

//  -------------------

    void undo()
    {
        B::set(m_x); // вернуть старое
    }

private :

    int m_x = 0; // память для отмены
};

/////////////////////////////////////////////////

template < typename B > class Redoable : public B // слой повтор
{
public :

    void set(int x)
    {
        m_x = x; // запомнить новое значение

        B::set(x); // передать вниз
    }

//  ----------------

    void redo()
    {
        B::set(m_x); // память для повтора
    }

private :

    int m_x = 0;
};

/////////////////////////////////////////////////

int main()
{
    Redoable < Undoable < Entity > > entity;

//  -----------------------------------------

    for (auto i = 1; i < 3; ++i)
    {
        entity.set(i);
    }

//  -----------------------------------------

    entity.undo(); assert(entity.get() == 1);

    entity.redo(); assert(entity.get() == 2);
}

/////////////////////////////////////////////////