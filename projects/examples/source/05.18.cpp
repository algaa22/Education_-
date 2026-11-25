//////////////////////////////////////////////////////////

// chapter : Software Engineering Patterns

//////////////////////////////////////////////////////////

// content : Instance Counting

//////////////////////////////////////////////////////////

#include <cassert>

//////////////////////////////////////////////////////////
// прием подсчета экзмепляров
template < typename D > class Controller // примесь счетчик
{
public :

	static auto counter()
	{
		return s_counter;
	}

protected :

	Controller(                         ) { ++s_counter; } // создание

	Controller(Controller < D > const & ) { ++s_counter; } // копирование

	Controller(Controller < D >       &&) { ++s_counter; } // перемещение

   ~Controller(                         ) { --s_counter; } // уничтожение

private :

	static inline auto s_counter = 0uz;
};

//////////////////////////////////////////////////////////

class Entity_v1 : private Controller < Entity_v1 > {};

class Entity_v2 : private Controller < Entity_v2 > {};

//////////////////////////////////////////////////////////

int main()
{
	Entity_v1 entity_v1;

//  --------------------------------------------------

	assert(Controller < Entity_v1 > ::counter() == 1);

	assert(Controller < Entity_v2 > ::counter() == 0);

//  --------------------------------------------------

	Entity_v2 entity_v2;

//  --------------------------------------------------

	assert(Controller < Entity_v1 > ::counter() == 1);

	assert(Controller < Entity_v2 > ::counter() == 1);
}

//////////////////////////////////////////////////////////