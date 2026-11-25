////////////////////////////////////////////////////////

// chapter : Object-Oriented Programming

////////////////////////////////////////////////////////

// content : Copy and Move Semantics
//
// content : Function std::move

////////////////////////////////////////////////////////

#include <print>
#include <utility>

////////////////////////////////////////////////////////

struct Entity {};

////////////////////////////////////////////////////////

void test(Entity       & ) { std::print("test (1)\n"); }

void test(Entity const & ) { std::print("test (2)\n"); }

void test(Entity       &&) { std::print("test (3)\n"); }

void test(Entity const &&) { std::print("test (4)\n"); } // не очень имеет смысл, зачем?..

////////////////////////////////////////////////////////

int main()
{
    Entity       entity_1;

    Entity const entity_2;

//  ---------------------------------

	test(entity_1); //неконстантное lvalue

	test(entity_2); //константное lvalue

//  ---------------------------------

	test(std::move(entity_1)); // станет xvalue, move ничего не перемещает
	// внутри просто явное приведение типов статик каст

//  test(std::move(entity_2)); // bad

//  ---------------------------------

	test(Entity()); // rvalue - тк создание экземпляра объекта временного - неконстантная rvalue ссылка
}

////////////////////////////////////////////////////////