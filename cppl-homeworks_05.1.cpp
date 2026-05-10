#include <iostream>
#include <vector>
#include <sstream>
#include <string>

// Шаблонная функция для возведения в квадрат одного числа
template <typename T>
T square(const T& value) 
{
    return value * value;
}

// Шаблонная функция для возведения в квадрат элементов вектора
template <typename T>
std::vector<T> square(const std::vector<T>& values) 
{
    std::vector<T> result;
    result.reserve(values.size());
    for (const auto& value : values)
    {
        result.push_back(square(value));
    }
    return result;
}

int main()
{
    // Пример работы с одним числом
    int singleInput;
    std::cout << "[IN]: ";
    std::cin >> singleInput;
    std::cout << "[OUT]: " << square(singleInput) << std::endl;

    // Пример работы с вектором
    std::string line;
    std::cout << "[IN]: ";
    std::cin.ignore(); // Игнорируем символ новой строки после предыдущего ввода
    std::getline(std::cin, line);

    std::vector<int> vec;
    std::stringstream ss(line);
    std::string item;

    while (std::getline(ss, item, ',')) 
    {
        vec.push_back(std::stoi(item));
    }

    std::vector<int> squaredVec = square(vec);

    std::cout << "[OUT]: ";
    for (size_t i = 0; i < squaredVec.size(); ++i)
    {
        std::cout << squaredVec[i];
        if (i < squaredVec.size() - 1)
        {
            std::cout << ", ";
        }
    }
    std::cout << std::endl;

    return 0;
}