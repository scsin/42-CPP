#include "Bureaucrat.hpp"
#include <iostream>

int main()
{
    Bureaucrat brc;

    try {
        brc.getGrade();
        std::cout << "  Try to increment grade" << "\n";
        brc.incrementGrade();
        brc.getGrade();
        std::cout << "  Try to decrement grade" << "\n";
        brc.decrementGrade();
        brc.getGrade();
    }
    catch ( std::exception &e ) {
        std::cout << e.what() << "\n";
    }
}
