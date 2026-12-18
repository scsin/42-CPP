#include "AForm.hpp"
#include "Bureaucrat.hpp"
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
    if (br.getGrade() > this->getGradeSign())
        throw AForm::GradeTooLowException(
            "      EXCEPTION: Sign grade too low" );

    this->_signed = true;
    return ( this->getSign() );
}

void AForm::execute( Bureaucrat const& executor ) const {
    if (!getSign())
        throw std::runtime_error( "Form is not signed" );
    if (executor.getGrade() > getGradeExec())
        throw AForm::GradeTooLowException(
            "EXCEPTION: Execution grade too low" );

    action();
}

AForm::GradeTooHighException::GradeTooHighException( std::string _msg )
    : _msg( _msg ) {
    std::cout << "      EXCEPTION: AForm::GradeTooHighException "
                 "constructor called"
              << "\n";
};

AForm::GradeTooHighException::~GradeTooHighException( void ) throw() {
    std::cout
        << "      EXCEPTION: AForm::GradeTooHighException destructor called"
        << "\n";
}

const char* AForm::GradeTooHighException::what() const throw() {
    return ( _msg.c_str() );
}

AForm::GradeTooLowException::GradeTooLowException( std::string _msg )
    : _msg( _msg ) {
    std::cout
        << "      EXCEPTION: AForm::GradeTooLowException constructor called"
        << "\n";
};

AForm::GradeTooLowException::~GradeTooLowException( void ) throw() {
    std::cout
        << "      EXCEPTION: AForm::GradeTooLowException destructor called"
        << "\n";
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
        throw AForm::GradeTooHighException( "      EXCEPTION: Grade too high" );
    if (frm._grade_sign > 150 || frm._grade_exec > 150)
        throw AForm::GradeTooLowException( "      EXCEPTION: Grade too low" );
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
    os << "    AForm: " << frm.getName() << ", " << frm.getGradeSign() << ", "
       << frm.getGradeExec() << "\n";
    return ( os );
}
