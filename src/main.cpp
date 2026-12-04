#include <format>
#include <iostream>

int main() {
    std::cout << std::format("mini-exchange: setup OK, C++{}\n", __cplusplus / 100 % 100);
}