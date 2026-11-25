/////////////////////////////////////////////////////////////////////////////////

// chapter : Object-Oriented Programming

/////////////////////////////////////////////////////////////////////////////////

// content : Multiple and Virtual Inheritance
//
// content : Diamond Problem
//
// content : Virtual Base Classes
//
// content : Base Class Specifier virtual

/////////////////////////////////////////////////////////////////////////////////

#include <print>

/////////////////////////////////////////////////////////////////////////////////
//для класса допустимо иметь нескольких родителей
class Entity
{
public :

    void test_v1() const
    {
        std::print("Entity::test_v1\n");
    }

//  ------------------------------------

    static void test_v2()
    {
        std::print("Entity::test_v2\n");
    }

private :

    int m_x = 0;
};

/////////////////////////////////////////////////////////////////////////////////

class Client_v1 : public         Entity {};

class Client_v2 : public virtual Entity {}; // virtual - делает одинаковым entity

class Server_v1 : public         Entity {};

class Server_v2 : public virtual Entity {};

/////////////////////////////////////////////////////////////////////////////////

class Router_v1 : public Client_v1, public Server_v1 { public : Router_v1() {} }; // и от клиента и от сервера
//левая схема на след рисунке - неоднозначность и дублирование entity

class Router_v2 : public Client_v2, public Server_v2 { public : Router_v2() {} };
//тоже не очень хорошая практика
/////////////////////////////////////////////////////////////////////////////////

int main()
{
    Router_v1 router_v1; // support : https://compiler-explorer.com

//  ---------------------------------------------------------------

//	router_v1.test_v1(); // error - относительно какого entity?

	router_v1.test_v2(); // можем тк статический

//  ---------------------------------------------------------------

    Router_v2 router_v2; // support : https://compiler-explorer.com

//  ---------------------------------------------------------------

    router_v2.test_v1();

    router_v2.test_v2();

//  ---------------------------------------------------------------

    Client_v2 client_v2; // support : https://compiler-explorer.com
}

/////////////////////////////////////////////////////////////////////////////////