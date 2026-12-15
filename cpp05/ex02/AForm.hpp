#ifndef AFORM_H
#define AFORM_H

#include "Bureaucrat.hpp"
#include <string>

class AForm {
  private:
    const std::string _name;
    bool _signed;
    const int _grade_sign;
    const int _grade_exec;

  public:
    std::string getName() const;
    bool getSign() const;
    int getGradeSign() const;
    int getGradeExec() const;
    bool beSigned( Bureaucrat& br );
    bool execute( Bureaucrat const& executor ) const;

    AForm( void );
    AForm( std::string _name, int _grade_sign, int _grade_exec );
    AForm( const AForm& frm );
    AForm& operator=( const AForm& frm );
    virtual ~AForm( void ) = 0;

    class GradeTooHighException : public std::exception {
        std::string _msg;

      public:
        GradeTooHighException( std::string _msg );
        ~GradeTooHighException( void ) throw();
        const char* what() const throw();
    };
    class GradeTooLowException : public std::exception {
        std::string _msg;

      public:
        GradeTooLowException( std::string _msg );
        ~GradeTooLowException( void ) throw();
        const char* what() const throw();
    };
};

std::ostream& operator<<( std::ostream& os, const AForm& frm );

#endif
