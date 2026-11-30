#include "Exercises.h"

#include <algorithm>
#include <iterator>
#include <ranges>

std::optional<int> minimum(const std::vector<int>& numbers)
{
    // min_element знаходить мінімум за один прохід, не змінюючи вектор.
    const auto it = std::min_element(numbers.begin(), numbers.end(),
                                     [](int a, int b) { return a < b; });
    if (it == numbers.end()) return std::nullopt;
    return *it;
}

bool isPrime(int number)
{
    if (number < 2) return false;
    if (number % 2 == 0) return number == 2;

    for (int divisor = 3; divisor <= number / divisor; divisor += 2) {
        if (number % divisor == 0) return false;
    }
    return true;
}

bool IsPrime::operator()(int number) const
{
    return isPrime(number);
}

std::vector<int> withoutNegatives(const std::vector<int>& numbers)
{
    std::vector<int> result(numbers.size());
    std::transform(numbers.begin(), numbers.end(), result.begin(),
                   [](int number) { return number < 0 ? 0 : number; });
    return result;
}

namespace {
bool greaterThanThree(int number)
{
    return number > 3;
}

long long square(int number)
{
    return static_cast<long long>(number) * number;
}
}

std::vector<long long> squaresClassic(const std::vector<int>& numbers)
{
    // copy_if зберігає числа понад 3 у проміжному векторі.
    std::vector<int> selected;
    std::copy_if(numbers.begin(), numbers.end(), std::back_inserter(selected),
                 greaterThanThree);

    // transform записує квадрати до нового вектора.
    std::vector<long long> result(selected.size());
    std::transform(selected.begin(), selected.end(), result.begin(), square);
    return result;
}

std::vector<long long> squaresRanges(const std::vector<int>& numbers)
{
    // filter відбирає числа понад 3, transform підносить їх до квадрата.
    auto squares = numbers | std::views::filter(greaterThanThree)
                           | std::views::transform(square);

    // Фільтрація й обчислення виконуються під час copy. Зберігається лише результат.
    std::vector<long long> result;
    std::ranges::copy(squares, std::back_inserter(result));
    return result;
}
