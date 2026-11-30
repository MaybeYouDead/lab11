#include <algorithm>
#include <iostream>
#include <optional>
#include <vector>

std::vector<int> make()
{
    return {3, 1, 4};
}

std::optional<int> maximum(const std::vector<int>& values)
{
    const auto it = std::ranges::max_element(values);
    if (it == values.end()) return std::nullopt;
    return *it;
}

int main()
{
    // Вектор живе до кінця main. Максимум 4, для порожнього вектора значення відсутнє.
    const auto values = make();
    if (const auto result = maximum(values)) {
        std::cout << "Максимум: " << *result << '\n';
    }
    if (!maximum({})) std::cout << "Максимум порожнього вектора: відсутній\n";
}
