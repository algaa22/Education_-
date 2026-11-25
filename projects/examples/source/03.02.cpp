//////////////////////////////////////////////////////////////////////

// chapter : Object-Oriented Programming

//////////////////////////////////////////////////////////////////////

// content : Operators . and ->
//
// content : Pointers to Data Members
//
// content : Spatial and Temporal Locality

//////////////////////////////////////////////////////////////////////

#include <algorithm>
#include <cassert>
#include <functional>
#include <iterator>
#include <vector>

//////////////////////////////////////////////////////////////////////

struct Entity
{
    int x = 0, y = 0;
};

//////////////////////////////////////////////////////////////////////

int main()
{
    Entity entity_1(1, 1), * entity_2 = &entity_1;

//  ------------------------------------------------------------------

    assert(entity_1.x == 1 && (*entity_2).x == entity_2->x);

	assert(entity_1.y == 1 && (*entity_2).y == entity_2->y); //стрелочка - тоже разыменование и взятие поля

//  ------------------------------------------------------------------

    assert
    (
        static_cast < void * > (&entity_1  ) ==

        static_cast < void * > (&entity_1.x)
    );

//  ------------------------------------------------------------------

	std::vector < Entity > entities(5); //вектор из 5 экземпляров entity

//  ------------------------------------------------------------------

	for (auto i = 0uz; i < std::size(entities); ++i) //заполнение полей структукр
	{
		entities[i].x = i + 1;

        entities[i].y = i + 1;
    }

//  ------------------------------------------------------------------

	assert(std::ranges::is_sorted(entities, std::less(), &Entity::x));
    // &Entity::x - указатель на определенное поле
	assert(std::ranges::is_sorted(entities, std::less(), &Entity::y));
}

//////////////////////////////////////////////////////////////////////