
#include <exception>
#include <iostream>
#include <stdexcept>

#include "dummy.h"

int main() {
    std::cout << "Hello, World!\n";
    try {
        throw std::logic_error("lalala foolish");
    } catch (std::exception const &e) {
        std::cout << e.what() << std::endl;
    }
    return 0;
}
