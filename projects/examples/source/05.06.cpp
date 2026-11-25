///////////////////////////////////////////////////////////////////////

// chapter : Software Engineering Patterns

///////////////////////////////////////////////////////////////////////

// content : Pattern Composite

///////////////////////////////////////////////////////////////////////

#include <cassert>
#include <cstddef>
#include <vector>

///////////////////////////////////////////////////////////////////////
// паттерн компоновщик - строит из объектов дерево
class Entity // общий интерфейс
{
public :

    virtual ~Entity() = default;

//  -----------------------------

    virtual int test() const = 0;
};

///////////////////////////////////////////////////////////////////////

class Client : public Entity // листья
{
public :

    int test() const override
    {
        return 1;
    }
};

///////////////////////////////////////////////////////////////////////

class Server : public Entity
{
public :

    int test() const override
    {
        return 2;
    }
};

///////////////////////////////////////////////////////////////////////

class Composite : public Entity // составной узел, внутрь можно класть как листья так и другие группы на любую глубину
{
public :

   ~Composite()
    {
        for (auto entity : m_entities)
        {
            delete entity;
        }
    }

//  ------------------------------------

    void add(Entity * entity) // добавить ребенка
    {
        m_entities.push_back(entity);
    }

//  ------------------------------------

    int test() const override // операция над всей группой
    {
        auto x = 0;

        for (auto entity : m_entities)
        {
            if (entity)
            {
                x += entity->test();
            }
        }

        return x;
    }

private :

    std::vector < Entity * > m_entities;
};

///////////////////////////////////////////////////////////////////////

auto make_composite(std::size_t size_1, std::size_t size_2) -> Entity *
{
    auto composite = new Composite;

    for (auto i = 0uz; i < size_1; ++i) { composite->add(new Client); }

    for (auto i = 0uz; i < size_2; ++i) { composite->add(new Server); }

    return composite;
}

///////////////////////////////////////////////////////////////////////

int main()
{
    auto composite = new Composite;

//  -----------------------------------------

    for (auto i = 0uz; i < 5; ++i)
    {
        composite->add(make_composite(1, 1));
    }

//  -----------------------------------------

    Entity * entity = composite;

//  -----------------------------------------

    assert(entity->test() == 15);

//  -----------------------------------------

    delete entity;
}

///////////////////////////////////////////////////////////////////////