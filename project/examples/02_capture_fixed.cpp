#include <iostream>

int main()
{
    int k = 2;
    const auto byValue = [k](int x) { return x * k; };
    const auto multiply = [](int x, int factor) { return x * factor; };
    k = 10;
    // Початковий код коректний. Тут поточний множник передається явно. Результат: 6 30.
    std::cout << byValue(3) << ' ' << multiply(3, k) << '\n';
}
