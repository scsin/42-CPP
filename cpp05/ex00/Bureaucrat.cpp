#include <iostream>
#include "Bureaucrat.hpp"

void Bureaucrat::getName( void ) {
    std::cout << this->name << "\n";
}

void Bureaucrat::getGrade( void ) {
    std::cout << this->grade << "\n";
}

void Bureaucrat::incrementGrade( void ) {
    // validation: 1 highest
    // increment is actually decrement
}

void Bureaucrat::decrementGrade( void ) {
    // validation: 150 lowest
    // decrement is actually increment
}

class Bureaucrat::GradeTooHighException : public std::exception {
    GradeTooHighException( const std::string msg );
};

class Bureaucrat::GradeTooLowException : public std::exception {

};

Bureaucrat::Bureaucrat( void ) {
    std::cout << "Default constructor called" << "\n";
}

Bureaucrat::Bureaucrat( const Bureaucrat& brc ) : name(brc.name) {
    (void)brc;
    std::cout << "Copy constructor called" << "\n";
}

Bureaucrat& Bureaucrat::operator=( const Bureaucrat& brc ) {
    (void)brc;
    std::cout << "Copy assignment called" << "\n";
    return (*this);
}

Bureaucrat::~Bureaucrat( void ) {
    std::cout << "Destructor called" << "\n";
}
