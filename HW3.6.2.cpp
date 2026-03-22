#include <iostream>
#include <string>
#include <cstdint> 

uint64_t string_hash(const std::string& s, uint64_t p, uint64_t n) 
{
    uint64_t hash = 0;
    uint64_t power = 1; 

    for (size_t i = 0; i < s.length(); ++i) 
    {

        hash = (hash + static_cast<uint64_t>(s[i]) * power) % n;

        power = (power * p) % n;
    }

    return hash;
}

int main() 
{
    setlocale(LC_ALL, "RU");

    uint64_t p, n;
    std::string input;

    std::cout << "Введите p: ";
    std::cin >> p;
    std::cout << "Введите n: ";
    std::cin >> n;

    do 
    {
        std::cout << "Введите строку: ";
        std::cin >> input;

        uint64_t hash_value = string_hash(input, p, n);

        std::cout << "Хэш строки " << input << " = " << hash_value << std::endl;

    } while (input != "exit");

    return EXIT_SUCCESS;
}
