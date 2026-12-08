#ifndef FORM_H
#define FORM_H

#include <string>
#include "Bureaucrat.hpp"

class Form {
    private:
        const std::string _name;
        bool _signed;
        const int _grade_sign;
        const int _grade_exec;

    public:
        std::string getName() const;
        bool        getSign() const;
        int         getGradeSign() const;
        int         getGradeExec() const;
        bool        beSigned( Bureaucrat& br );

        Form( std::string _name, int _grade_sign, int _grade_exec );
        Form( const Form& frm );
        Form& operator=( const Form& frm );
        ~Form( void );

        class GradeTooHighException {
            std::string _msg;

            public:
                GradeTooHighException( std::string _msg );
                ~GradeTooHighException( void ) throw();
                const char* what() const throw();
        };
        class GradeTooLowException {
            std::string _msg;

            public:
                GradeTooLowException( std::string _msg );
                ~GradeTooLowException( void ) throw();
                const char* what() const throw();

        };
};

std::ostream& operator<<( std::ostream& os, const Form& frm );

#endif
