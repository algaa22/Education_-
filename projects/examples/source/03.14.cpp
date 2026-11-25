///////////////////////////////////////////////////////////////////////////////////////

// chapter : Object-Oriented Programming

///////////////////////////////////////////////////////////////////////////////////////

// content : Empty Classes
//
// content : Attribute [[no_unique_address]]
//
// content : Empty Base Optimization (EBO)

///////////////////////////////////////////////////////////////////////////////////////

class Entity_v1 {};

///////////////////////////////////////////////////////////////////////////////////////

class Entity_v2 { public : char x = '\0';                       Entity_v1 entity_v1; }; //1+1

class Entity_v3 { public : char x = '\0'; [[no_unique_address]] Entity_v1 entity_v1; };
// 1 байт и на x и на entity_v1 благодаря атрибуту
///////////////////////////////////////////////////////////////////////////////////////

class Client_v1 : public         Entity_v1 {};

class Client_v2 : public virtual Entity_v1 {};

class Server_v1 : public         Entity_v1 {};

class Server_v2 : public virtual Entity_v1 {};

///////////////////////////////////////////////////////////////////////////////////////

class Router_v1 : public Client_v1, public Server_v1 {};

class Router_v2 : public Client_v2, public Server_v2 {};

///////////////////////////////////////////////////////////////////////////////////////

int main()
{
	static_assert(sizeof(Entity_v1) == 1); //по размеру 1 уднобно бегать по указателям на множество экзмепляторов в векторе
	// пустой, новесит 1 байт
//  --------------------------------------

    static_assert(sizeof(Entity_v2) == 2);

    static_assert(sizeof(Entity_v3) == 1);

//  --------------------------------------

	static_assert(sizeof(Router_v1) == 2);
	// empty - base - optim
	//client server уже ненулевые засчет entity

	static_assert(sizeof(Router_v2) != 1);
		// в клиенте и сервере указатели на entity
		// 8+8 указатели 7 - выравнивание

}

///////////////////////////////////////////////////////////////////////////////////////