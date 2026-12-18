#include "RobotomyRequestForm.hpp"
#include <cstdlib>
#include <ctime>
#include <iostream>

void RobotomyRequestForm::action() const {
    std::cout << "      drilling noises\n";
    std::srand( ( std::time( NULL ) ) );
    if (std::rand() % 2 == 0)
        std::cout << "      " << _target
                  << " has been robotomized successfully\n";
    else
        std::cout << "      " << _target << " robotomy failed\n";
}

RobotomyRequestForm::RobotomyRequestForm( void ) {
    std::cout << "    RobotomyRequestForm Default constructor called" << "\n";
}

RobotomyRequestForm::RobotomyRequestForm( std::string _target )
    : AForm( "r_frm", 72, 45 ), _target( _target ) {
    std::cout << "    RobotomyRequestForm constructor called" << "\n";
}

RobotomyRequestForm::RobotomyRequestForm( const RobotomyRequestForm& s_frm )
    : AForm( "r_frm", 72, 45 ), _target( s_frm._target ) {
    std::cout << "    RobotomyRequestForm copy constructor called" << "\n";
}

RobotomyRequestForm&
RobotomyRequestForm::operator=( const RobotomyRequestForm& s_frm ) {
    if (this != &s_frm) {
        this->_target = s_frm._target;
        std::cout << "    RobotomyRequestForm copy assignment called" << "\n";
    }
    return ( *this );
}

RobotomyRequestForm::~RobotomyRequestForm( void ) {
    std::cout << "    RobotomyRequestForm destructor called" << "\n";
}
