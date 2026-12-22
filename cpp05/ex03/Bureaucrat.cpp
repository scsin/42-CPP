#include "Bureaucrat.hpp"
#include "AForm.hpp"
#include <iostream>

Bureaucrat::GradeTooHighException::GradeTooHighException(
    const std::string _msg )
    : _msg( _msg ) {
    std::cout << "Bureaucrat::GradeTooHighException Constructor called" << "\n";
}

Bureaucrat::GradeTooHighException::~GradeTooHighException( void ) throw() {
    std::cout << "Bureaucrat::GradeTooHighException Destructor called" << "\n";
}

const char* Bureaucrat::GradeTooHighException::what() const throw() {
    return ( _msg.c_str() );
}

Bureaucrat::GradeTooLowException::GradeTooLowException( const std::string _msg )
    : _msg( _msg ) {
    std::cout << "Bureaucrat::GradeTooLowException Constructor called" << "\n";
};

Bureaucrat::GradeTooLowException::~GradeTooLowException( void ) throw() {
    std::cout << "Bureaucrat::GradeTooLowException Destructor called" << "\n";
}

const char* Bureaucrat::GradeTooLowException::what() const throw() {
    return ( _msg.c_str() );
}

Bureaucrat::Bureaucrat( void ) {
    this->_grade = 150;
    std::cout << "Bureaucrat Default constructor called" << "\n";
}

Bureaucrat::Bureaucrat( std::string _name, int _grade )
    : _name( _name ), _grade( _grade ) {
    if (_grade < 1)
        throw Bureaucrat::GradeTooHighException(
            "Error: Cannot set grade < 1" );
    else if (_grade > 150)
        throw Bureaucrat::GradeTooLowException(
            "Error: Cannot set grade > 150" );
    std::cout << "Bureaucrat constructor called" << "\n";
}

Bureaucrat::Bureaucrat( const Bureaucrat& brc )
    : _name( brc._name ), _grade( brc._grade ) {
    if (this->_grade > 150)
        Bureaucrat::GradeTooLowException( "Error: Cannot set grade > 150" );
    else if (this->_grade < 1)
        Bureaucrat::GradeTooHighException( "Error: Cannot set grade < 1" );
    std::cout << "Bureaucrat Copy constructor called" << "\n";
}

Bureaucrat& Bureaucrat::operator=( const Bureaucrat& brc ) {
    if (brc._grade > 150)
        Bureaucrat::GradeTooLowException( "Error: Cannot set grade > 150" );
    else if (brc._grade < 1)
        Bureaucrat::GradeTooHighException( "Error: Cannot set grade < 1" );
    if (this != &brc) {
        this->_grade = brc._grade;
        std::cout << "Bureaucrat Copy assignment called" << "\n";
    }
    return ( *this );
}

std::ostream& operator<<( std::ostream& os, const Bureaucrat& brc ) {
    std::cout << brc.getName() << ", bureaucrat grade " << brc.getGrade()
              << ".";
    return ( os );
}

Bureaucrat::~Bureaucrat( void ) {
    std::cout << "Bureaucrat Destructor called" << "\n";
}

std::string Bureaucrat::getName( void ) const {
    return ( this->_name );
}

int Bureaucrat::getGrade( void ) const {
    return ( this->_grade );
}

void Bureaucrat::incrementGrade( void ) {
    this->_grade--;
    if (this->_grade < 1) {
        throw Bureaucrat::GradeTooHighException(
            "Error: Increment grade fail. Grade too high" );
    }
}

void Bureaucrat::decrementGrade( void ) {
    this->_grade++;
    if (this->_grade > 150) {
        throw Bureaucrat::GradeTooLowException(
            "Error: Decrement grade fail. Grade too low" );
    }
}

void Bureaucrat::signForm( AForm& form ) {
    try {
        form.beSigned( *this );
        std::cout << "    " << this->getName() << " signed " << form.getName()
                  << "\n";
    } catch (std::exception const& e) {
        std::cout << e.what() << ". " << this->getName() << " couldn’t sign "
                  << form.getName() << ": " << form.getGradeExec() << "\n";
    }
}

void Bureaucrat::executeForm( AForm const& form ) const {
    try {
        form.execute( *this );
    } catch (std::exception const& e) {
        std::cout << e.what() << " could not execute form\n";
    }
}
