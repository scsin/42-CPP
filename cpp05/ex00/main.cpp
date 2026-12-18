#include "Bureaucrat.hpp"
#include <iostream>

int main() {
    try {
        Bureaucrat brc( "Alvo", 10 );
        std::cout << "  Current grade. " << brc << "\n";
        brc.incrementGrade();
        std::cout << "  Try to increment grade. " << brc << "\n";
        brc.getGrade();
        std::cout << "  Current grade. " << brc << "\n";
        brc.decrementGrade();
        std::cout << "  Try to decrement grade. " << brc << "\n";
        brc.getGrade();
    } catch (std::exception const& e) {
        std::cout << e.what() << "\n";
    }
}
