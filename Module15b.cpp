#include <cmath>
#include <iostream>

template <typename T>
T half(T value)
{
    return value / static_cast<T>(2);
}

int half(int value)
{
    return static_cast<int>(std::round(static_cast<double>(value) / 2.0));
}

int main()
{
    const double a = 7.0;
    const float b = 5.0f;
    const int c = 3;

    std::cout << half(a) << '\n';
    std::cout << half(b) << '\n';
    std::cout << half(c) << '\n';
}
