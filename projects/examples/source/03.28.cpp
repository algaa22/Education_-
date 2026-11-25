////////////////////////////////////////////////////////////////////////////////////

// chapter : Object-Oriented Programming

////////////////////////////////////////////////////////////////////////////////////

// content : Special Member Functions
//
// content : Container std::initializer_list
//
// content : Algorithm std::ranges::copy
//
// content : Deep and Shallow Copying
//
// content : Copy and Move Constructors
//
// content : Function std::exchange
//
// content : Copy and Move Operators =
//
// content : Self-Assignment Problem
//
// content : Pattern Copy-and-Swap
//
// content : Generating Special Member Functions
//
// content : Rules of 0, 3, 4 and 5

// правило 0: если нет особого поведения или управления ресурсами, то не реализовываем ничего
// если остро необходимо реализовать 1 из функций членов -> остальные тоже нужно реализовать
// правило 3: деструктор, копирующий оператор присваивания и копирующий конструктор реализованы - > надо все реализовать (правило 1 актуальнее)
// правило 4:
// правило 5:

////////////////////////////////////////////////////////////////////////////////////

#include <algorithm>
#include <cstddef>
#include <initializer_list>
#include <iterator>
#include <print>
#include <utility>

////////////////////////////////////////////////////////////////////////////////////

class Vector
{
public :

	Vector() // конструктор по умолчанию
	{
		std::print("Vector:: Vector (1)\n");
	}

//  --------------------------------------------------------------------------------

	Vector(std::initializer_list < int > list) : m_size(std::size(list)) // пользовательский конструктор
	{
		std::print("Vector:: Vector (2)\n");

        m_array = m_size ? new int[m_size]{} : nullptr;

        std::ranges::copy(list, m_array);
    }

//  --------------------------------------------------------------------------------

	Vector(Vector const & other) : m_size(other.m_size) // копирующий конструктор
	{
		std::print("Vector:: Vector (3)\n");

        m_array = m_size ? new int[m_size]{} : nullptr;

		std::ranges::copy(other.m_array, other.m_array + other.m_size, m_array); // ranges copy - deep copy - копируется не только указатель, но и сами данные
	}

//  --------------------------------------------------------------------------------

	Vector(Vector && other) //перемещающий -> перегрузка
	:
		m_array(std::exchange(other.m_array, nullptr)), //забираем указатель и размер себе, а старому отдаем 0

		m_size (std::exchange(other.m_size,  0      ))
	{
		std::print("Vector:: Vector (4)\n");
	}
// перемещение права владения ресурсом, в памяти не перемещается!!
//  --------------------------------------------------------------------------------

   ~Vector()
    {
        std::print("Vector::~Vector\n");

		delete[] m_array; //деструктор по умолчанию удалил бы указатель а не память под ним
	}

//  --------------------------------------------------------------------------------

// может быть такое что сначала удалили свое, а при записи чужого вылетело исключение - плохо
//	auto & operator=(Vector const & other) // error
//	{
//		std::print("Vector::operator= (1)\n");
//
//      if (this != &other)
//      {
//          delete[] m_array;
//
//          m_array = (m_size = other.m_size) ? new int[m_size]{} : nullptr;
//
//          std::ranges::copy(other.m_array, other.m_array + other.m_size, m_array);
//      }
//
//      return *this;
//  }

//  --------------------------------------------------------------------------------

//  auto & operator=(Vector const & other) // bad
//  {
//      std::print("Vector::operator= (2)\n");
//
//		if (this != &other) // если мало ситуаций самоприсваивания - то избыточно
//		{
//			auto array = other.m_size ? new int[other.m_size]{} : nullptr;
//
//			std::ranges::copy(other.m_array, other.m_array + other.m_size, array); // дублирование кода из конструктора
//
//          delete[] std::exchange(m_array, array);
//
//          m_size = other.m_size;
//      }
//
//      return *this;
//  }

//  --------------------------------------------------------------------------------

//  auto & operator=(Vector && other) // bad
//  {
//      std::print("Vector::operator= (3)\n");
//
//      if (this != &other)
//      {
//          delete[] m_array;
//
//			m_array = std::exchange(other.m_array, nullptr); // снова дублирование кода
//
//          m_size  = std::exchange(other.m_size,  0      );
//      }
//
//      return *this;
//  }

//  --------------------------------------------------------------------------------

	auto & operator=(Vector other) // 1 оператор присваивания (в зависимости от того что нужно будет копировать или перемещать)
	// изначально deep copy - не дублируем код
	// сам подстраивается на то какое значение передали и сам выбирает перемещающий или копирующий конструктор
	{
		std::print("Vector::operator= (4)\n");

        swap(other);

        return *this;
    }

//  --------------------------------------------------------------------------------

    void swap(Vector & other)
    {
        std::swap(m_array, other.m_array);

        std::swap(m_size,  other.m_size );
    }

private :

    int * m_array = nullptr;

    std::size_t m_size = 0;
};

////////////////////////////////////////////////////////////////////////////////////

void swap(Vector & lhs, Vector & rhs)
{
    lhs.swap(rhs);
}

////////////////////////////////////////////////////////////////////////////////////

int main()
{
    Vector vector_1;

    Vector vector_2 = { 1, 2, 3, 4, 5 };

	Vector vector_3 = vector_2; // копирующий конструктор

	Vector vector_4 = std::move(vector_3); // перемещающий конструктор

//  --------------------------------------

    vector_3 = vector_2;

    vector_4 = std::move(vector_3);

//  --------------------------------------

    swap(vector_1, vector_2);
}

////////////////////////////////////////////////////////////////////////////////////