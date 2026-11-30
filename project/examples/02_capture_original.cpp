#include <iostream>

int main()
{
    int k = 2;
    // Результат 6 30: [k] зберігає копію 2, [&k] читає поточне k зі значенням 10.
    auto byValue = [k](int x) { return x * k; };
    auto byRef = [&k](int x) { return x * k; };
    k = 10;
    std::cout << byValue(3) << ' ' << byRef(3) << std::endl;
}
