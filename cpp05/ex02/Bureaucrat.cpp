#include "Bureaucrat.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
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
    std::cout << "Bureaucrat constructor called" << "\n";
}

Bureaucrat::Bureaucrat( const Bureaucrat& brc )
    : _name( brc._name ), _grade( brc._grade ) {
    if (this->_grade > 150)
        Bureaucrat::GradeTooLowException( "Error: Grade too low" );
    else if (this->_grade < 1)
        Bureaucrat::GradeTooHighException( "Error: Grade too high" );
    std::cout << "Bureaucrat Copy constructor called" << "\n";
}

Bureaucrat& Bureaucrat::operator=( const Bureaucrat& brc ) {
    if (brc._grade > 150)
        Bureaucrat::GradeTooLowException( "Error: Grade too low" );
    else if (brc._grade < 1)
        Bureaucrat::GradeTooHighException( "Error: Grade too high" );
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
            "Increment grade fail. Error: Grade too high" );
    }
}

void Bureaucrat::decrementGrade( void ) {
    this->_grade++;
    if (this->_grade > 150) {
        throw Bureaucrat::GradeTooLowException(
            "Decrement grade fail. Error: Grade too low" );
    }
}

/*void Bureaucrat::signForm( void ) {
    ShrubberyCreationForm s_frm( "s_frm" );

    if (s_frm.beSigned( *this )) {
        std::cout << s_frm;
        std::cout << this->getName() << " signed " << s_frm.getName() << "\n";
        s_frm.execute( *this );
    } else
        std::cout << this->getName() << " couldn’t sign " << s_frm.getName()
                  << " because " << s_frm.getGradeExec() << "\n";
}*/

/*void Bureaucrat::signForm( void ) {
    RobotomyRequestForm r_frm( "r_frm" );

    if (r_frm.beSigned( *this )) {
        std::cout << r_frm;
        std::cout << this->getName() << " signed " << r_frm.getName() << "\n";
        r_frm.execute( *this );
    } else
        std::cout << this->getName() << " couldn’t sign " << r_frm.getName()
                  << " because " << r_frm.getGradeExec() << "\n";
}*/

void Bureaucrat::signForm( void ) {
    PresidentialPardonForm p_frm( "p_frm" );

    if (p_frm.beSigned( *this )) {
        std::cout << p_frm;
        std::cout << this->getName() << " signed " << p_frm.getName() << "\n";
        p_frm.execute( *this );
    } else
        std::cout << this->getName() << " couldn’t sign " << p_frm.getName()
                  << " because " << p_frm.getGradeExec() << "\n";
}
