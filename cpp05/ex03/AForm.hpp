#ifndef AFORM_H
#define AFORM_H

#include <string>

class Bureaucrat;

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
    void execute( Bureaucrat const& executor ) const;
    virtual void action() const = 0;

    AForm( void );
    AForm( std::string _name, int _grade_sign, int _grade_exec );
    AForm( const AForm& frm );
    AForm& operator=( const AForm& frm );
    virtual ~AForm( void );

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
