#include "Bureaucrat.hpp"
#include "Intern.hpp"
#include <iostream>

int main() {
    try {
        Bureaucrat brca( "Alvo", 45 );
        Intern someRandomIntern;
        AForm* rrf;
        rrf = someRandomIntern.makeForm( "RobotomyRequestForm", "Bender" );
        rrf->beSigned( brca );
        rrf->execute( brca );
        delete rrf;
    } catch (std::exception const& e) {
        std::cout << e.what() << "\n";
    }
}
