#include "iter.hpp"

template <typename T>
void print(const T &value)
{
    std::cout << value <<std::endl;
}

void increment (int &value)
{
    value++;
}

int main()
{
    int numbers[] = {1, 2, 3, 4, 5};
    std::string words[] = {"hello", "world", "cpp07"};

    std::cout << "Before increment:" << std::endl;
    iter(numbers, 5, print<int>);
    iter(numbers, 5, increment);
    std::cout << "After increment:" << std::endl;
    iter(numbers, 5, print<int>);
    std::cout << "Strings:" << std::endl;
    iter(words, 3, print<std::string>);

    return 0;
}