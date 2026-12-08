#include <iostream>
#include <string>
#include "Form.hpp"

std::string Form::getName() const {
    return (this->_name);
}

bool Form::getSign() const {
    return (this->_signed);
}

int Form::getGradeSign() const {
    return (this->_grade_sign);
}

int Form::getGradeExec() const {
    return (this->_grade_exec);
}

bool Form::beSigned( Bureaucrat& br ) {
    if (br.getGrade() <= this->_grade_sign) {
        this->_signed = true;
    }
    else
        throw Form::GradeTooLowException("Grade too low");
    return (this->_signed);
}

Form::GradeTooHighException::GradeTooHighException( std::string _msg ) : _msg(_msg) {
    std::cout << "Default GradeTooHighException constructor called" << "\n";
};

Form::GradeTooHighException::~GradeTooHighException( void ) throw() {
    std::cout << "GradeTooHighException destructor called" << "\n";
}

const char* Form::GradeTooHighException::what () const throw() {
    return (_msg.c_str());
}

Form::GradeTooLowException::GradeTooLowException( std::string _msg ) : _msg(_msg) {
    std::cout << "Default GradeTooLowException constructor called" << "\n";
};

Form::GradeTooLowException::~GradeTooLowException( void ) throw() {
    std::cout << "GradeTooLowException destructor called" << "\n";
}

const char* Form::GradeTooLowException::what() const throw() {
    return (_msg.c_str());
}

Form::Form( std::string _name, int _grade_sign, int _grade_exec ) :
    _name(_name), _signed(false), _grade_sign(_grade_sign), _grade_exec(_grade_exec) {
    std::cout << "Form Default constructor called" << "\n";
}

Form::Form( const Form& frm ) :
    _name(frm._name), _signed(frm._signed),
    _grade_sign(frm._grade_sign), _grade_exec(frm._grade_exec) {
        if (frm._grade_sign < 1 || frm._grade_exec < 1)
            throw Form::GradeTooHighException("Grade too high");
        if (frm._grade_sign > 150 || frm._grade_exec > 150)
            throw Form::GradeTooLowException("Grade too low");
        std::cout << "Form Copy constructor called" << "\n";
}

Form& Form::operator=( const Form& frm ) {
    if (this != &frm) {
        this->_signed = frm._signed;
        std::cout << "Form Copy assignment constructor called" << "\n";
    }
    return (*this);
}

Form::~Form( void ) {
    std::cout << "Form Destructor called" << "\n";
}

std::ostream& operator<<( std::ostream& os, const Form& frm ) {
    os << "Form name: " << frm.getName()
        << "\nForm grade sign: " << frm.getGradeSign()
        << "\nForm exec: " << frm.getGradeExec() << "\n";
    return (os);
}
