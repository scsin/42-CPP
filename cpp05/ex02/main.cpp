#include "Bureaucrat.hpp"
#include "ShrubberyCreationForm.hpp"
#include <iostream>

int main() {
    Bureaucrat brca( "Alvo", 1 );
    // Bureaucrat brcb( "Breque", 73 );
    ShrubberyCreationForm form( "TaxForm" );

    try {
        std::cout << "  Current grade. " << brca << "\n";
        brca.signForm( form );
        brca.executeForm( form );
    } catch (std::exception& e) {
        std::cout << e.what() << "\n";
    }
}
