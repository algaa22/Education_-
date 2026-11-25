/////////////////////////////////////////////////////////////////

// chapter : Language Core Basics

/////////////////////////////////////////////////////////////////

// content : Assignment and Initialization
//
// content : Default, Value, Direct, Copy and List Initialization
//
// content : Indeterminate Values
//
// content : Undefined Behavior (UB)
//
// content : Uniform Braced Initialization

/////////////////////////////////////////////////////////////////

int main()
{
//	[[maybe_unused]] int x1; // bad - здесь будет мусорное значение

//  [[maybe_unused]] int x2 = x1; // error

	[[maybe_unused]] int x3{}; //инициализирем 0

	[[maybe_unused]] int x4(4); //direct initialization

    [[maybe_unused]] int x5 = 5;

	[[maybe_unused]] int x6 { 6 }; //direct list initialization, используется везде

	[[maybe_unused]] int x7 = { 7 }; // copy list initialization
}

/////////////////////////////////////////////////////////////////