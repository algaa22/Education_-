////////////////////////////////////////////////////////////////////////////////////

// chapter : Language Core Basics

////////////////////////////////////////////////////////////////////////////////////

// content : Insertion Sort Algorithm
//
// content : Time Complexity O(N^2)
//
// content : Merge Sort Algorithm
//
// content : Time Complexity O(N*log(N))
//
// content : Hybrid Sort Algorithm
// timsort - при merge sort когда кусочки уже маленькие сортируем вставками
// это метод сортировки .sort
//
// content : Spatial and Temporal Locality
// пространствнная локальность - загрузка не одного элемента а еще тех что рядом
// временная локальность - если обратились к адресу, вероятно скоро опять к нему обратимся
// cache ping-pong одна и та же строка кэша прыгаем между кэшами разных ядер
//
// content : Function std::midpoint
//
// content : Function std::inplace_merge - не выделяет доп вектор для слияния половинок, а использует предоставленный

////////////////////////////////////////////////////////////////////////////////////

// support : https://www.cs.usfca.edu/~galles/visualization/ComparisonSort.html

////////////////////////////////////////////////////////////////////////////////////

#include <algorithm>
#include <cassert>
#include <cstddef>
#include <iterator>
#include <numeric>
#include <utility>
#include <vector>

////////////////////////////////////////////////////////////////////////////////////

void order(std::vector < int > & vector, std::size_t left, std::size_t right) //вставками
{
    for (auto i = left + 1; i < right; ++i)
    {
        for (auto j = i; j > left; --j)
        {
            if (vector[j - 1] > vector[j])
            {
                std::swap(vector[j], vector[j - 1]);
            }
        }
    }
}

////////////////////////////////////////////////////////////////////////////////////

void merge(std::vector < int > & vector_1, std::size_t left, std::size_t right)
{
    auto middle = std::midpoint(left, right), size = right - left;

	std::vector < int > vector_2(size, 0); //лишняя память

    for (auto i = left, j = middle, k = 0uz; k < size; ++k)
    {
        if (i < middle && ((j < right && vector_1[i] <= vector_1[j]) || j == right))
        {
            vector_2[k] = vector_1[i++];
        }
        else
        {
            vector_2[k] = vector_1[j++];
        }
    }

    for (auto i = 0uz, j = 0uz; j < size; ++j)
    {
        vector_1[left + i++] = vector_2[j];
    }
}

////////////////////////////////////////////////////////////////////////////////////

void split(std::vector < int > & vector, std::size_t left, std::size_t right)
{
	if (right - left > 16) //точно попадут в 1 строку кэша (64 байта - 1 строка кэша)
	{
		auto middle = std::midpoint(left, right);
		//left+right - может переполнить int

        split(vector, left,   middle);

        split(vector, middle, right );

        merge(vector, left,   right );
    }
    else
    {
        order(vector, left,   right );
    }
}
//компаратор - функциональный объект который говорит алгоритму как сравнивать 2 элемента между собой

////////////////////////////////////////////////////////////////////////////////////

void sort(std::vector < int > & vector)
{
    split(vector, 0, std::size(vector));
}

////////////////////////////////////////////////////////////////////////////////////

int main()
{
    auto size = 1uz << 10;

//  ---------------------------------------

    std::vector < int > vector(size, 0);

//  ---------------------------------------

    for (auto i = 0uz; i < size; ++i)
    {
        vector[i] = size - i;
    }

//  ---------------------------------------

    sort(vector);

//  ---------------------------------------

    assert(std::ranges::is_sorted(vector));
}

////////////////////////////////////////////////////////////////////////////////////