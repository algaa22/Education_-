////////////////////////////////////////////////////////////////////////////////

// chapter : Object-Oriented Programming

////////////////////////////////////////////////////////////////////////////////

// content : Object-Oriented Programming (OOP)
//
// content : User-Defined Types - структура или класс, созданный юзером
//
// content : Structures
//
// content : Declaration struct
//
// content : Members, Instances and Objects
//
// content : Data Members
//
// content : Default, Aggregate and Designated Initialization

////////////////////////////////////////////////////////////////////////////////

struct Entity //восьмибайтовый блок из 2 переменных
{
	int x = 0, y = 0;
}; // в структуре надо

////////////////////////////////////////////////////////////////////////////////

int main()
{
    [[maybe_unused]] Entity entity_1; //вызов конструктора по умолчанию(неявно сгенерированного)
	// записывает 0 в переменные

	[[maybe_unused]] Entity entity_2(2); //агрегатная инициализация

	[[maybe_unused]] Entity entity_3(3, 3); //можно и фигурные скобки

	[[maybe_unused]] Entity entity_4 { .x = 4 }; // конкретное поле которое собираемся инициализировать

    [[maybe_unused]] Entity entity_5 { .x = 5, .y = 5 };

	[[maybe_unused]] Entity entity_6 { .y = 6 }; // назначенная инициализация

//	[[maybe_unused]] Entity entity_7 { .y = 7, .x = 7 }; // error строгий порядок!
}

////////////////////////////////////////////////////////////////////////////////