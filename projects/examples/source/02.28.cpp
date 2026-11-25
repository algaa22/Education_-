///////////////////////////////////////////////////////////

// chapter : Language Core Basics

///////////////////////////////////////////////////////////

// content : Static Arrays
//
// content : Aggregate Initialization
//
// content : Size Inference
//
// content : Compiler Extensions
//
// content : Memory Segments
//
// content : Storage Duration
//
// content : Stack Segment
//
// content : Automatic Objects
//
// content : Bitwise Shifts
//
// content : Operator <<
//
// content : Segmentation Fault
//
// content : Tool ulimit

///////////////////////////////////////////////////////////

// support : ulimit -s 8192 && ulimit -a

///////////////////////////////////////////////////////////

// массивы - не нужны, библиотеки, статические и динамические
// контейнер - стандартные библиотеки

int main()
{
    [[maybe_unused]] int array_1[5]{}; //{} - агрегатная инциализация, заполняется 0

	[[maybe_unused]] int array_2[5]{ 1, 2, 3 }; // 1 2 3 0 0

	[[maybe_unused]] int array_3[ ]{ 1, 2, 3, 4, 5 }; // вывод размера массива компилятором на основе заполнения

//	[[maybe_unused]] int array_4[0]{}; // error - нельзя массивы 0 размера, в рамках gcc норм

//	[[maybe_unused]] int array_5[1 << 30]{}; // error - пытаемся сделать массив 4гб - слишком большой сегмент для стека
// стек - Область памяти для локальных переменных, параметров функций и адресов возврата. Работает по принципу LIFO (Last In, First Out).
// куча - Область памяти для динамического выделения. Программист сам решает, когда выделить и когда освободить

}

///////////////////////////////////////////////////////////