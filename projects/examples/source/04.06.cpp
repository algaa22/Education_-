//////////////////////////////////////////////////

// chapter : Generic Programming

//////////////////////////////////////////////////

// content : Class Template Specializations
//
// content : Partial Specializations

//////////////////////////////////////////////////

#include <print>

//////////////////////////////////////////////////

template < typename T1, typename T2 > class Entity
{
public :

    void test() const
    {
        std::print("Entity::test (1)\n");
    }
};

//////////////////////////////////////////////////

template < typename T > class Entity < T, int > // частичная специализация класса - для функций нельзя тк есть перегрузка!!
{
public :

    void test() const
    {
        std::print("Entity::test (2)\n");
    }
};

//////////////////////////////////////////////////

template < typename T > class Entity < T, T >
{
public :

    void test() const
    {
        std::print("Entity::test (3)\n");
    }
};

//////////////////////////////////////////////////

template <> class Entity < double, double >
{
public :

    void test() const
    {
        std::print("Entity::test (4)\n");
    }
};

//////////////////////////////////////////////////

int main()
{
    Entity < int,    double > ().test();

    Entity < double, int    > ().test();

//	Entity < int,    int    > ().test(); // error - подойдут обе частичные специализации - ни 1 не специализированнее другой -> ошибка

	Entity < double, double > ().test();
	//в классах изначально ищем полную специализацию, потом частичные, потом осношной шаблон
}

//////////////////////////////////////////////////