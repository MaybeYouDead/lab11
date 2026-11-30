#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> values{1, -2, 3, -4, 5};
    // erase фізично видаляє хвіст. Результат: розмір 3, елементи 1 3 5.
    const auto end = std::remove_if(values.begin(), values.end(), [](int x) { return x < 0; });
    values.erase(end, values.end());

    std::cout << values.size() << '\n';
    std::for_each(values.begin(), values.end(), [](int x) { std::cout << x << ' '; });
    std::cout << '\n';
}
