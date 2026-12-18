#include "Bureaucrat.hpp"
// #include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
// #include "ShrubberyCreationForm.hpp"
#include <iostream>

int main() {
    try {
        Bureaucrat brca( "Alvo", 45 );
        // ShrubberyCreationForm s_form( "SForm" );
        // PresidentialPardonForm p_form( "PForm" );
        RobotomyRequestForm r_form( "RForm" );
        std::cout << r_form;
        std::cout << "  Current grade. " << brca << "\n";
        // brca.executeForm( r_form );
        brca.signForm( r_form );
        brca.executeForm( r_form );
    } catch (std::exception const& e) {
        std::cout << e.what() << "\n";
    }
}
