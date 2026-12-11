#include "AForm.hpp"
#include "PresidentialPardonForm.hpp"
#include "RobotomyRequestForm.hpp"
#include "ShrubberyCreationForm.hpp"
#include <iostream>
#include <string>

std::string AForm::getName() const {
    return ( this->_name );
}

bool AForm::getSign() const {
    return ( this->_signed );
}

int AForm::getGradeSign() const {
    return ( this->_grade_sign );
}

int AForm::getGradeExec() const {
    return ( this->_grade_exec );
}

bool AForm::beSigned( Bureaucrat& br ) {
    if (br.getGrade() <= this->_grade_sign) {
        this->_signed = true;
    } else
        throw AForm::GradeTooLowException( "Grade too low" );
    return ( this->_signed );
}

void AForm::execute( Bureaucrat const& executor ) const {
    ( void )executor; // use executor
    if (this->getSign()) {
        if (this->getGradeSign() == 145 && this->getGradeExec() == 137) {
            ShrubberyCreationForm scf( "scf" );
            scf.action();
        }
        if (this->getGradeSign() == 72 && this->getGradeExec() == 45) {
            RobotomyRequestForm rrf( "rrf" );
            rrf.action();
        }
        if (this->getGradeSign() == 25 && this->getGradeExec() == 5) {
            PresidentialPardonForm ppd( "ppd" ); // executor or this ?
            ppd.action();
        }
    }
}

AForm::GradeTooHighException::GradeTooHighException( std::string _msg )
    : _msg( _msg ) {
    std::cout << "AForm::GradeTooHighException constructor called" << "\n";
};

AForm::GradeTooHighException::~GradeTooHighException( void ) throw() {
    std::cout << "AForm::GradeTooHighException destructor called" << "\n";
}

const char* AForm::GradeTooHighException::what() const throw() {
    return ( _msg.c_str() );
}

AForm::GradeTooLowException::GradeTooLowException( std::string _msg )
    : _msg( _msg ) {
    std::cout << "AForm::GradeTooLowException constructor called" << "\n";
};

AForm::GradeTooLowException::~GradeTooLowException( void ) throw() {
    std::cout << "AForm::GradeTooLowException destructor called" << "\n";
}

const char* AForm::GradeTooLowException::what() const throw() {
    return ( _msg.c_str() );
}

AForm::AForm( void ) : _grade_sign( 0 ), _grade_exec( 0 ) {
    std::cout << "  AForm Default constructor called" << "\n";
}

AForm::AForm( std::string _name, int _grade_sign, int _grade_exec )
    : _name( _name ), _signed( false ), _grade_sign( _grade_sign ),
      _grade_exec( _grade_exec ) {
    std::cout << "  AForm constructor called" << "\n";
}

AForm::AForm( const AForm& frm )
    : _name( frm._name ), _signed( frm._signed ),
      _grade_sign( frm._grade_sign ), _grade_exec( frm._grade_exec ) {
    if (frm._grade_sign < 1 || frm._grade_exec < 1)
        throw AForm::GradeTooHighException( "Grade too high" );
    if (frm._grade_sign > 150 || frm._grade_exec > 150)
        throw AForm::GradeTooLowException( "Grade too low" );
    std::cout << "  AForm Copy constructor called" << "\n";
}

AForm& AForm::operator=( const AForm& frm ) {
    if (this != &frm) {
        this->_signed = frm._signed;
        std::cout << "  AForm Copy assignment constructor called" << "\n";
    }
    return ( *this );
}

AForm::~AForm( void ) {
    std::cout << "  AForm Destructor called" << "\n";
}

std::ostream& operator<<( std::ostream& os, const AForm& frm ) {
    os << "AForm name: " << frm.getName()
       << "\nAForm grade sign: " << frm.getGradeSign()
       << "\nAForm exec: " << frm.getGradeExec() << "\n";
    return ( os );
}
