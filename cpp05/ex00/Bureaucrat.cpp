#include <iostream>
#include "Bureaucrat.hpp"

Bureaucrat::GradeTooHighException::GradeTooHighException ( const std::string _msg ) : _msg(_msg) {
    std::cout << "GradeTooHighException Constructor called" << "\n";
}

Bureaucrat::GradeTooHighException::~GradeTooHighException ( void ) throw() {
    std::cout << "GradeTooHighException Destructor called" << "\n";
}

const char* Bureaucrat::GradeTooHighException::what() const throw() {
    return (_msg.c_str());
}

Bureaucrat::GradeTooLowException::GradeTooLowException ( const std::string _msg ) : _msg(_msg)  {
    std::cout << "GradeTooLowException Constructor called" << "\n";
};

Bureaucrat::GradeTooLowException::~GradeTooLowException ( void ) throw() {
    std::cout << "GradeTooLowException Destructor called" << "\n";
}

const char* Bureaucrat::GradeTooLowException::what() const throw() {
    return (_msg.c_str());
}

Bureaucrat::Bureaucrat( std::string _name, int _grade ) : _name(_name), _grade(_grade) {
    std::cout << "Bureaucrat Default constructor called" << "\n";
}

Bureaucrat::Bureaucrat( const Bureaucrat& brc ) : _name(brc._name), _grade(brc._grade) {
    if (this->_grade > 150)
        Bureaucrat::GradeTooLowException("Error: Grade too low");
    else if (this->_grade < 1)
        Bureaucrat::GradeTooHighException("Error: Grade too high");
    std::cout << "Bureaucrat Copy constructor called" << "\n";
}

Bureaucrat& Bureaucrat::operator=( const Bureaucrat& brc ) {
    if (brc._grade > 150)
        Bureaucrat::GradeTooLowException("Error: Grade too low");
    else if (brc._grade < 1)
        Bureaucrat::GradeTooHighException("Error: Grade too high");
    if (this != &brc) {
        this->_grade = brc._grade;
        std::cout << "Bureaucrat Copy assignment called" << "\n";
    }
    return (*this);
}

std::ostream& operator<<( std::ostream& os, const Bureaucrat& brc ) {
    std::cout << brc.getName() << ", bureaucrat Grade " << brc.getGrade() << ".";
    return (os);
}

Bureaucrat::~Bureaucrat( void ) {
    std::cout << "Bureaucrat Destructor called" << "\n";
}

std::string Bureaucrat::getName( void ) const {
    return (this->_name);
}

int Bureaucrat::getGrade( void ) const {
    return (this->_grade);
}

void Bureaucrat::incrementGrade( void ) {
    this->_grade--;
    if (this->_grade < 1) {
        throw Bureaucrat::GradeTooHighException("Increment Grade fail. Error: Grade too high");
    }
}

void Bureaucrat::decrementGrade( void ) {
    this->_grade++;
    if (this->_grade > 150) {
        throw Bureaucrat::GradeTooLowException("Decrement Grade fail. Error: Grade too low");
    }
}
