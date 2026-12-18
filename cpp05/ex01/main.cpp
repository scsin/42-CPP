#include "Bureaucrat.hpp"
#include <iostream>

int main() {
    try {
        Bureaucrat brc( "Alvo", 10 );
        std::cout << "  Current grade. " << brc << "\n";
        brc.signForm();
    } catch (std::exception const& e) {
        std::cout << e.what() << "\n";
    }
}
