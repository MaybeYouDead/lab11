#include <cstddef>
#include <iostream>
#include <numeric>
#include <optional>
#include <ranges>

struct Total {
    double sum = 0.0;
    std::size_t count = 0;
};

template <std::ranges::input_range R>
std::optional<double> average(R&& range)
{
    // R&& залишає доступ до неконстантного view. common узгоджує типи початку та кінця.
    auto values = std::views::common(std::ranges::ref_view{range});
    const auto total = std::accumulate(values.begin(), values.end(), Total{},
        [](Total state, auto x) {
            return Total{state.sum + static_cast<double>(x), state.count + 1};
        });
    if (total.count == 0) return std::nullopt;
    return total.sum / static_cast<double>(total.count);
}

int main()
{
    auto squares = std::views::iota(1, 31)
                 | std::views::filter([](int x) { return x % 3 == 0; })
                 | std::views::transform([](int x) { return x * x; });
    // Результат 346.5. Порожній діапазон повертає std::nullopt.
    if (const auto result = average(squares)) {
        std::cout << "Середнє: " << *result << '\n';
    }
    const auto empty = std::views::iota(1, 1);
    if (!average(empty)) std::cout << "Середнє порожнього діапазону: відсутнє\n";
}
