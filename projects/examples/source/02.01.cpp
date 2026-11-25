//////////////////////////////////////////////

// chapter : Language Core Basics

//////////////////////////////////////////////

// content : Declarations and Definitions
//
// content : One Definition Rule (ODR)
//
// content : Objects, Variables and Literals переменная - именнованый объект
//
// content : Logical Types and Literals
//
// content : Type bool
//
// content : Literals false and true
//
// content : Separator ,
//
// content : Attribute [[maybe_unused]]
//
// content : Compile-Time Assertions
//
// content : Declaration static_assert
//
// content : Operator sizeof

//////////////////////////////////////////////

int main()
{
	[[maybe_unused]] bool x = false, y = true; //можно так переменные оформлять в 1 строку
	//атрибут подавляет warning от компилятора из-за неиспользования

//  ------------------------------------------

	static_assert(sizeof(bool) == 1); //с битами напрямую работать нельзя, байт - минимальная ячейка для процессора
	//sizeof - в байтах
	//static_assert - ловит на моменте компиляции а не выполнения
}

//////////////////////////////////////////////