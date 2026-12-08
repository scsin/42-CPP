#include "Bureaucrat.hpp"
#include <iostream>

int main()
{
    Bureaucrat brc("Alvo", 10);

    try {
        std::cout << "  Current grade. " << brc << "\n";
        brc.signForm();
    }
    catch ( std::exception &e ) {
        std::cout << e.what() << "\n";
    }
}
