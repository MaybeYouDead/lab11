#include "Exercises.h"

#include <algorithm>
#include <iostream>
#include <iterator>
#include <string_view>

int main()
{
    const std::vector<int> numbers{7, -4, 0, 3, 5, -2, 4, 11, 2, 9, 1, 5};
    const std::vector<int> empty;
    const auto print = [](std::string_view label, const auto& values) {
        std::cout << label << " [";
        bool first = true;
        std::for_each(values.begin(), values.end(), [&](auto value) {
            if (!first) std::cout << ' ';
            std::cout << value;
            first = false;
        });
        std::cout << "]\n";
    };

    const auto printMinimum = [](std::string_view label, std::optional<int> value) {
        std::cout << label;
        if (value) std::cout << *value;
        else std::cout << "відсутній";
        std::cout << '\n';
    };

    std::cout << "Частина 1. Мінімум\n";
    print("Вектор", numbers);
    printMinimum("Мінімум: ", minimum(numbers));
    printMinimum("Мінімум порожнього вектора: ", minimum(empty));

    std::cout << "\nЧастина 2. Прості числа\n";
    std::vector<int> withFunctor;
    std::vector<int> withLambda;
    std::copy_if(numbers.begin(), numbers.end(), std::back_inserter(withFunctor), IsPrime{});
    std::copy_if(numbers.begin(), numbers.end(), std::back_inserter(withLambda),
                 [](int number) { return isPrime(number); });
    print("IsPrime", withFunctor);
    print("Лямбда", withLambda);
    std::cout << "Результати збігаються: " << (withFunctor == withLambda ? "так" : "ні") << '\n';

    std::cout << "\nЧастина 3. Заміна від'ємних чисел\n";
    print("До", numbers);
    const auto changed = withoutNegatives(numbers);
    print("Результат", changed);
    print("Після", numbers);
    print("Порожній вектор", withoutNegatives(empty));

    std::cout << "\nЧастина 4. Квадрати чисел понад 3\n";
    const auto classic = squaresClassic(numbers);
    const auto ranges = squaresRanges(numbers);
    print("STL", classic);
    print("Ranges", ranges);
    std::cout << "Результати збігаються: " << (classic == ranges ? "так" : "ні") << '\n';
    print("Порожній вектор, STL", squaresClassic(empty));
    print("Порожній вектор, ranges", squaresRanges(empty));
    const std::vector<int> small{-4, 0, 3};
    print("Без чисел понад 3, STL", squaresClassic(small));
    print("Без чисел понад 3, ranges", squaresRanges(small));
}
