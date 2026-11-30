#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> v{1, -2, 3, -4, 5};
    // GCC: розмір 5, значення 1 3 5 -4 5. remove_if повертає новий логічний кінець.
    // Розмір не змінюється. Значення в хвості після remove_if не визначені алгоритмом.
    std::remove_if(v.begin(), v.end(), [](int x) { return x < 0; });
    std::cout << v.size() << std::endl;
    for (int x : v) {
        std::cout << x << ' ';
    }
}
