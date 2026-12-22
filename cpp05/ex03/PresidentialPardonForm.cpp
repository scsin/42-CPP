#include "PresidentialPardonForm.hpp"
#include <iostream>

void PresidentialPardonForm::action() const {
    std::cout << "      " << _target
              << " has been pardoned by Zaphod Beeblebrox.\n";
}

PresidentialPardonForm::PresidentialPardonForm( void ) {
    std::cout << "    PresidentialPardonForm Default constructor called"
              << "\n";
}

PresidentialPardonForm::PresidentialPardonForm( std::string _target )
    : AForm( "p_frm", 25, 5 ), _target( _target ) {
    std::cout << "    PresidentialPardonForm constructor called" << "\n";
}

PresidentialPardonForm::PresidentialPardonForm(
    const PresidentialPardonForm& s_frm )
    : AForm( "p_frm", 25, 5 ), _target( s_frm._target ) {
    std::cout << "    PresidentialPardonForm copy constructor called" << "\n";
}

PresidentialPardonForm&
PresidentialPardonForm::operator=( const PresidentialPardonForm& s_frm ) {
    if (this != &s_frm) {
        this->_target = s_frm._target;
        std::cout << "    PresidentialPardonForm copy assignment callend"
                  << "\n";
    }
    return ( *this );
}

PresidentialPardonForm::~PresidentialPardonForm( void ) {
    std::cout << "    PresidentialPardonForm destructor called" << "\n";
}
