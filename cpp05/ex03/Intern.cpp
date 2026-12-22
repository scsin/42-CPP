#include "Intern.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"

int name_to_int( std::string _name ) {
    if (_name == "PresidentialPardonForm")
        return ( 0 );
    else if (_name == "RobotomyRequestForm")
        return ( 1 );
    else if (_name == "ShrubberyCreationForm")
        return ( 2 );
    return ( -1 );
}

AForm* Intern::makeForm( std::string _name, std::string _target_form ) {
    AForm* form;
    int name_nb = name_to_int( _name );
    try {
        switch (name_nb) {
        case 0: {
            form = new class PresidentialPardonForm( _target_form );
            break;
        }
        case 1: {
            form = new class RobotomyRequestForm( _target_form );
            break;
        }
        case 2: {
            form = new class ShrubberyCreationForm( _target_form );
            break;
        }
        }
        std::cout << "        Intern creates " << form->getName() << "\n";
    } catch (std::exception e) {
        std::cout << "        Intern could not create " << _target_form << "\n";
        return NULL;
    }
    return ( form );
}

Intern::Intern( void ) {
    std::cout << "Intern constructor called" << "\n";
}

Intern::Intern( const Intern& intern ) {
    ( void )intern;
    std::cout << "Intern copy constructor called" << "\n";
}

Intern& Intern::operator=( const Intern& intern ) {
    if (this != &intern)
        std::cout << "Intern copy assignment called" << "\n";
    return ( *this );
}

Intern::~Intern( void ) {
    std::cout << "Intern destructor called" << "\n";
}
