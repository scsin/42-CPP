#include <iostream>
#include "Bureaucrat.hpp"
#include "Form.hpp"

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

Bureaucrat::Bureaucrat( std::string name, int grade ) : name(name), grade(grade) {
    std::cout << "Bureaucrat constructor called" << "\n";
}

Bureaucrat::Bureaucrat( const Bureaucrat& brc ) : name(brc.name), grade(brc.grade) {
    if (this->grade > 150)
        Bureaucrat::GradeTooLowException("Error: Grade too low");
    else if (this->grade < 1)
        Bureaucrat::GradeTooHighException("Error: Grade too high");
    std::cout << "Bureaucrat Copy constructor called" << "\n";
}

Bureaucrat& Bureaucrat::operator=( const Bureaucrat& brc ) {
    if (brc.grade > 150)
        Bureaucrat::GradeTooLowException("Error: Grade too low");
    else if (brc.grade < 1)
        Bureaucrat::GradeTooHighException("Error: Grade too high");
    if (this != &brc) {
        this->grade = brc.grade;
        std::cout << "Bureaucrat Copy assignment called" << "\n";
    }
    return (*this);
}

std::ostream& operator<<( std::ostream& os, const Bureaucrat& brc ) {
    std::cout << brc.getName() << ", bureaucrat grade " << brc.getGrade() << ".";
    return (os);
}

Bureaucrat::~Bureaucrat( void ) {
    std::cout << "Bureaucrat Destructor called" << "\n";
}

std::string Bureaucrat::getName( void ) const {
    return (this->name);
}

int Bureaucrat::getGrade( void ) const {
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

void Bureaucrat::signForm( void ) {
    Form form;
    if (form.beSigned(*this))
    {
        std::cout << form;
        std::cout << this->getName() << " signed " << form.getName() << "\n";
    }
    else
        std::cout << this->getName()
            << " couldn’t sign " << form.getName()
            << " because " << form.getGradeExec() << "\n";
}
