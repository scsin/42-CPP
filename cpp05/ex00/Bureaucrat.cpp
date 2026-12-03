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

Bureaucrat::Bureaucrat( void ) {
    //this->grade = 1;
    this->grade = 150;
    std::cout << "Bureaucrat Default constructor called" << "\n";
}

Bureaucrat::Bureaucrat( const Bureaucrat& brc ) : name(brc.name), grade(brc.grade) {
    std::cout << "Bureaucrat Copy constructor called" << "\n";
}

Bureaucrat& Bureaucrat::operator=( const Bureaucrat& brc ) {
    if (this != &brc) {
        this->grade = brc.grade;
        std::cout << "Bureaucrat Copy assignment called" << "\n";
    }
    return (*this);
}

void Bureaucrat::operator<<( const Bureaucrat& brc ) {
    (void)brc;
    std::cout << getName() << ", bureaucrat grade " << getGrade() << "\n";
}

Bureaucrat::~Bureaucrat( void ) {
    std::cout << "Bureaucrat Destructor called" << "\n";
}

std::string Bureaucrat::getName( void ) {
    return (this->name);
}

int Bureaucrat::getGrade( void ) {
    return (this->grade);
}

void Bureaucrat::incrementGrade( void ) {
    this->grade--;
    if (this->grade < 1) {
        throw Bureaucrat::GradeTooHighException("Increment grade fail. Error: Grade too high");
    }
}

void Bureaucrat::decrementGrade( void ) {
    this->grade++;
    if (this->grade > 150) {
        throw Bureaucrat::GradeTooLowException("Decrement grade fail. Error: Grade too low");
    }
}
